#include <LedControl.h>

LedControl lc = LedControl(12, 11, 10, 1);

const int pinArriba    = A0;
const int pinAbajo     = A1;
const int pinIzquierda = A2;
const int pinDerecha   = A3;

const int UMBRAL = 600; 

void setup() {
  lc.shutdown(0, false);       
  lc.setIntensity(0, 8);       
  lc.clearDisplay(0);          
}

void loop() {
  bool tapadoArriba    = analogRead(pinArriba) > UMBRAL;
  bool tapadoAbajo     = analogRead(pinAbajo) > UMBRAL;
  bool tapadoIzquierda = analogRead(pinIzquierda) > UMBRAL;
  bool tapadoDerecha   = analogRead(pinDerecha) > UMBRAL;

  int filaInicio = 2;
  int colInicio = 2;

  if (tapadoArriba)    filaInicio = 0; 
  if (tapadoAbajo)     filaInicio = 5; 
  if (tapadoIzquierda) colInicio  = 0; 
  if (tapadoDerecha)   colInicio  = 5; 

  lc.clearDisplay(0);

  for (int f = 0; f < 3; f++) {
    for (int c = 0; c < 3; c++) {
      lc.setLed(0, filaInicio + f, colInicio + c, true);
    }
  }

  delay(50); 
}
