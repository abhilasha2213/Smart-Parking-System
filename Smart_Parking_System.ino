START

1. INITIALIZATION
   Initialize Arduino Nano.
   Initialize IR Sensor, Ultrasonic Sensor, OLED Display and Servo Motor.
   Set total parking slots = 5.
   Set occupied slots = 0.
   Set servo gate to CLOSED position.
   Display initial parking status on OLED.

2. MAIN LOOP

   WHILE system is running:

       Measure vehicle distance using Ultrasonic Sensor.
       Read vehicle detection status from IR Sensor.

       IF vehicle is detected by IR Sensor:

           IF occupied slots >= total parking slots:

               Display "PARKING FULL" on OLED.
               Keep parking gate CLOSED.

           ELSE:

               IF vehicle distance is greater than 0
                  AND less than 10 cm:

                   Open parking gate using Servo Motor.

                   WHILE vehicle has not completely crossed
                         the sensors:

                       Continuously monitor IR Sensor.
                       Continuously measure vehicle distance.

                   END WHILE

                   Increment occupied parking slots.
                   Close parking gate.
                   Wait for sensor stabilization.

           END IF

       END IF

       Calculate free parking slots.
       Update OLED with:
           - Total parking slots
           - Available parking slots
           - Occupied parking slots

       Wait briefly before next iteration.

   END WHILE

END