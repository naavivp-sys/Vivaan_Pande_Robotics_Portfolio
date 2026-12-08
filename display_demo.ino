// Reconstructed display-data demonstration, not original firmware.
// Fixed sample values from prototype photographs; no sensor input.
// Uses Serial because the original LCD interface and pinout are unknown.
const int samples[] = {115, 117, 619};
void setup() {
  Serial.begin(9600);
}
void loop() {
  for (int value : samples) {
    Serial.print("Example reading: ");
    Serial.println(value);
    delay(1500);
  }
}
