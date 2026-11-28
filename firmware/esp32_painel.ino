#include <WiFi.h>
#include <WebServer.h>

const char* ssid = "PAINEL-LED-IA";
const char* password = "12345678";

WebServer server(80);
String mensagemAtual = "BEM VINDO A PARANAVAI";

// AQUI você depois liga o seu painel de verdade
// Por enquanto ele só mostra no Serial pra você testar
void mostrarNoPainel(String msg) {
  Serial.println("MOSTRANDO NO PAINEL: " + msg);
  // Quando tiver a biblioteca do seu painel, coloca aqui:
  // painel.displayText(msg.c_str(), ...);
}

String paginaWeb() {
  String html = "<html><head><meta charset='UTF-8'><meta name='viewport' content='width=device-width, initial-scale=1'>";
  html += "<title>Painel LED IA</title></head><body style='font-family:Arial; text-align:center; padding:20px;'>";
  html += "<h1>Painel LED IA</h1>";
  html += "<p>Mensagem atual: <b>" + mensagemAtual + "</b></p>";
  html += "<form action='/mudar' method='GET'>";
  html += "<input type='text' name='msg' placeholder='Digite sua mensagem' style='padding:10px; width:80%; font-size:18px;'><br><br>";
  html += "<button type='submit' style='padding:12px 30px; font-size:18px; background:#25D366; color:white; border:none; border-radius:8px;'>ENVIAR PRO PAINEL</button>";
  html += "</form></body></html>";
  return html;
}

void setup() {
  Serial.begin(115200);
  WiFi.softAP(ssid, password);
  Serial.println("Painel ligado!");
  Serial.print("IP: ");
  Serial.println(WiFi.softAPIP());

  mostrarNoPainel(mensagemAtual);

  server.on("/", []() {
    server.send(200, "text/html", paginaWeb());
  });

  // ESSA PARTE NOVA É O QUE FALTAVA
  server.on("/mudar", []() {
    if (server.hasArg("msg")) {
      mensagemAtual = server.arg("msg");
      mostrarNoPainel(mensagemAtual);
    }
    server.send(200, "text/html", paginaWeb());
  });

  server.begin();
}

void loop() {
  server.handleClient();
}