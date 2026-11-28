# Painel LED IA - Curitiba 

Projeto de Arquitetura de Software + IoT + Automação.
Permite trocar a mensagem de um Painel LED direto pelo celular, sem precisar de internet.

## Como funciona - Arquitetura

Celular -> WiFi PAINEL-LED-IA (Gateway) -> ESP32 (Serviço) -> Painel LED (Exibição)

| Parte | O que faz | Igual no Ticketmaster |
| :--- | :--- | :--- |
| Celular | Usuário digita a mensagem | Usuário compra ingresso |
| WiFi PAINEL-LED-IA | Porta de entrada | API Gateway |
| ESP32 / Rota /mudar | Recebe e valida a nova mensagem | Booking Service |
| Painel LED | Mostra a mensagem | Banco de Dados / Tela final |

## Como usar

1. Ligue o ESP32
2. Conecte no WiFi: `PAINEL-LED-IA`
3. Senha: `12345678`
4. Abra o navegador e digite: `192.168.4.1`
5. Digite a mensagem e clique em ENVIAR PRO PAINEL

## Tecnologias

- ESP32
- C++ / Arduino
- WiFi Access Point
- WebServer
- HTML

## Status

✅ Versão 1 pronta - Troca de mensagem pelo celular funcionando
🔜 Próximo: Conectar o painel físico P10 e adicionar efeito de rolagem

Feito em Curitiba - PR