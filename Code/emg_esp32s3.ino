const int EMG_PIN = 1;             // GPIO1 = ADC1_CH0
const uint32_t PERIOD_US = 1000;   // 1000マイクロ秒ごと = 1秒に1000回
uint32_t nextTime;

void setup() {
  Serial.begin(115200);         
  analogReadResolution(12);        // 0〜4095(12ビット)
  analogSetPinAttenuation(EMG_PIN, ADC_11db);
  nextTime = micros();
}

void loop() {
  if ((int32_t)(micros() - nextTime) < 0) return;
  nextTime += PERIOD_US;

  uint32_t mv = analogReadMilliVolts(EMG_PIN);
  Serial.println(mv);
}
