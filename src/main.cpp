#include <Arduino.h>
#include <WebServer.h>
#include <IRrecv.h>
#include "config.h"
#include "services/wifiService/wifiService.h"
#include "routes/index.h"
#include "services/irService/irService.h"

WebServer server(80);
IRrecv irrecv(IR_RECV_PIN);
decode_results results;

void setup()
{
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, LOW);

  irrecv.enableIRIn();
  IrService::setup();

  WifiService::setup();

  IndexRoutes::registerAll(server);
  server.begin();

  Serial.println("IR Remote ready");
  digitalWrite(LED_PIN, HIGH);
}

void loop()
{
  server.handleClient();
  if (irrecv.decode(&results))
  {
    Serial.printf("IR code: 0x%X, %d bits\n", results.value, results.bits);
    irrecv.resume(); 
  }
}