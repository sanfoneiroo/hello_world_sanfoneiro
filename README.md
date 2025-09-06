# hello_world_sanfoneiro
Hello World de Sanfoneiro – Asa Branca no Arduino

Este projeto é o meu primeiro código em Arduino , inspirado no clássico Hello World da programação.
Como sou sanfoneiro, escolhi a música Asa Branca (de Luiz Gonzaga) – um verdadeiro "Hello World" para quem começa a aprender sanfona.

# Descrição

O código toca a melodia inicial de Asa Branca em um buzzer piezo, enquanto um LED acende durante a execução.
A música só começa quando você aperta o botão – simulando o "apertar das teclas" da sanfona.

É um projeto simples, mas cheio de significado: une programação e música brasileira. 🎵🇧🇷

# Componentes necessários

1 Arduino (Uno, Nano, etc.)

1 buzzer piezo

1 LED

1 resistor (220 Ω recomendado)

1 botão (push button)

Jumpers e protoboard

# Esquema básico de ligação

Buzzer: pino 13

LED principal: pino 12

Botão: pino 11 (com INPUT_PULLUP)

# Como funciona

Ao ligar o Arduino, aparece no monitor serial:

Hello World de sanfoneiro


Quando o botão é pressionado, a melodia de Asa Branca começa a tocar no buzzer.

O LED fica aceso enquanto a música está sendo tocada.

# Música

A melodia programada corresponde ao início de Asa Branca, respeitando valores aproximados de duração e altura das notas (em Hz).

# Licença

Este projeto é livre para estudo, diversão e aprendizado.
Se usar, compartilhe e dê os créditos. 🎶