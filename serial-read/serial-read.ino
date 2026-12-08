int hours = -1;

void setup() {
  Serial.begin(9600);
}

void loop() {
  bool validData = false;
  while (!validData) {
    Serial.println("Ingrese la cantidad de horas que quiere (0 a 9):");

    while (Serial.available() == 0) {
    }

    char data = Serial.read();
    delay(10); 
    while (Serial.available() > 0) {
      Serial.read(); 
    }

    if (data >= '0' && data <= '9') {
      hours = data - '0';
      validData = true; 
      Serial.print("Horas validas: ");
      Serial.println(hours);
    } else {
      Serial.println("Error: ingrese un solo numero del 0 al 9.");
    }
  }

  Serial.println("Continuando con el programa...");
  delay(2000); 
}