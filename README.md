# SENAC - PROXIMITY SCANNER [KERNEL_MODULE]

Este repositório contém o projeto de Scanner de Proximidade desenvolvido para a atividade prática do SENAC.
Internamente, este sistema é identificado como o **KERNEL_SECURITY_MODULE_V1**.

## ⚙️ Objetivo
Desenvolver um hardware capaz de monitorar presença e emitir alertas dinâmicos baseados em distância, utilizando sensores ultrassônicos e microcontrolador Arduino.

## 🛠️ Hardware (Kernel Specs)
- **Microcontrolador**: Arduino Uno (Atmega328P)
- **Sensor Sonar**: HC-SR04
- **Alerta Visual**: LED Vermelho
- **Alerta Sonoro**: Buzzer Piezoelétrico

## 🔌 Pinagem (Wiring Diagram)
| Componente | Pino Arduino | Identificação |
| :--- | :--- | :--- |
| **TRIG (Sensor)** | 7 | Output Disparo |
| **ECHO (Sensor)** | 6 | Input Eco |
| **LED** | 8 | Alerta Visual | 
| **BUZZER** | 9 | Alerta Sonoro |

## 🚀 Como Executar
1. Carregue o arquivo `arduino_scanner.ino` via Arduino IDE.
2. Certifique-se de que o GND e o 5V do sensor estão em barramento comum.
3. O sistema entrará em modo **KERNEL_IDLE** até detectar um objeto a menos de 100cm.

---
*Projeto desenvolvido como parte curricular do curso SENAC.*
