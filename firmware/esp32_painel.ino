#include <WiFi.h>
#include <WebServer.h>

const char* ssid = "PAINEL-LED-IA";
const char* password = "12345678";

WebServer server(80);
String mensagemAtual = "BEM VINDO A PARANAVAI";

void setup() {
  Serial.begin(115200);
  WiFi.softAP(ssid, password);
  Serial.println("Painel ligado!");
  Serial.print("IP: ");
  Serial.println(WiFi.softAPIP());

  server.on("/", []() {
    String html = "<h1>Painel LED IA</h1><p>" + mensagemAtual + "</p>";
    server.send(200, "text/html", html);
  });

  server.begin();
}

void loop() {
  server.handleClient();
}
