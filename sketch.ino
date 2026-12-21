
const int LDR_PIN = A0;
const int LED_PIN = 9;

const int LIGHT_THRESHOLD = 2000;

void setup() {
  pinMode(LED_PIN, OUTPUT);
    Serial.begin(9600);
    }

    void loop() {
      // Read the light sensor
        int lightValue = analogRead(LDR_PIN);

          // Display sensor reading
            Serial.print("Light Level: ");
              Serial.println(lightValue);

                // Turn LED ON when it is dark
                  if (lightValue < LIGHT_THRESHOLD) {
                      digitalWrite(LED_PIN, HIGH);
                          Serial.println("Dark - LED ON");
                            } 
                              else {
                                  digitalWrite(LED_PIN, LOW);
                                      Serial.println("Bright - LED OFF");
                                        }

                                          // Read sensor every 1 second
                                            delay(1000);
                                            }
                                            
