// Standalone serial replay for an Arduino Uno. All readings are synthetic.
// No credentials, external devices, medical thresholds or network calls.
struct Sample {
  int temperatureTenths;
  int pulseBpm;
  bool connected;
};

constexpr int kMissing = -32768;
constexpr unsigned long kPeriodMs = 2000UL;
constexpr Sample kSamples[] = {
  {241, 71, true},
  {243, 74, true},
  {kMissing, 75, true},
  {246, 77, false},
  {245, kMissing, true},
  {242, 72, true},
};
constexpr byte kCount = sizeof(kSamples) / sizeof(kSamples[0]);
byte nextSample = 0;
unsigned long previousMs = 0;

void report(byte index) {
  const Sample& sample = kSamples[index];
  Serial.print(index + 1);
  Serial.print(',');
  if (sample.temperatureTenths == kMissing) {
    Serial.print(F("NA"));
  } else {
    Serial.print(sample.temperatureTenths / 10.0, 1);
  }
  Serial.print(',');
  if (sample.pulseBpm == kMissing) {
    Serial.print(F("NA"));
  } else {
    Serial.print(sample.pulseBpm);
  }
  Serial.print(',');
  if (sample.temperatureTenths == kMissing || sample.pulseBpm == kMissing) {
    Serial.println(F("SKIP_INCOMPLETE"));
  } else if (!sample.connected) {
    Serial.println(F("LOCAL_ONLY"));
  } else {
    Serial.println(F("READY"));
  }
}

void setup() {
  Serial.begin(9600);
  Serial.println(F("sample,temperature_c,pulse_bpm,status"));
  previousMs = millis() - kPeriodMs;  // Make the first row available immediately
}

void loop() {
  const unsigned long now = millis();
  if (now - previousMs < kPeriodMs) return;
  previousMs = now;
  report(nextSample);
  nextSample = (nextSample + 1) % kCount;
}
