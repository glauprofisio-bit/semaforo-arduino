# Semáforo com Arduino

Atividade da Semana 3 do Componente 9 — Primeiros passos com Arduino: eletrônica, programação e prototipagem (UNESP).

## Descrição

Projeto de um semáforo com Arduino Uno, três LEDs e três resistores de 220 Ω. O ciclo programado é verde por 4 s, amarelo por 2 s e vermelho por 5 s, repetindo-se a cada 11 segundos.

| LED | Pino digital | Duração |
|---|---:|---:|
| Vermelho | 12 | 5 s |
| Amarelo | 11 | 2 s |
| Verde | 10 | 4 s |

Cada LED deve ter o ânodo conectado ao pino correspondente e o cátodo ligado ao GND por meio de um resistor de 220 Ω.

## Circuito no Tinkercad

[Acessar o circuito no Tinkercad](https://www.tinkercad.com/things/iy0G95v9LGU/editel?returnTo=%2Fdashboard&sharecode=34dEUWEQ2tSG2S5RdjYADEPCJDlkelhhB7fxRmMZXpI)

A simulação foi executada e as três fases foram observadas.

**Fase verde — 4 segundos**

![LED verde aceso](semaforo_verde.png)

**Fase amarela — 2 segundos**

![LED amarelo aceso](semaforo_amarelo.png)

**Fase vermelha — 5 segundos**

![LED vermelho aceso](semaforo_vermelho.png)

**Esquema de montagem:**

![Esquema ilustrativo do circuito](circuito.svg)

## Versionamento

- [Versão 1 — Adiciona semáforo básico](https://github.com/glauprofisio-bit/semaforo-arduino/commit/8e77145b20e0c9849d882b04f8435b1c423d6a23).
- [Versão 2 — Organiza tempos em constantes e comenta as fases](https://github.com/glauprofisio-bit/semaforo-arduino/commit/0064223b41c309b778ea023f2139ea1226665512).

[Comparação entre as versões](https://github.com/glauprofisio-bit/semaforo-arduino/compare/8e77145b20e0c9849d882b04f8435b1c423d6a23...0064223b41c309b778ea023f2139ea1226665512)

## Uso na escola

A proposta destina-se à 1ª série do Ensino Médio, no componente Língua Inglesa, em articulação com Matemática e Ciências da Natureza. O ponto de partida será a segurança na travessia de estudantes nas proximidades da escola, especialmente nos horários de entrada e saída. A turma discutirá como os sinais luminosos organizam a circulação e como instruções claras ajudam a prevenir acidentes.

Em grupos, os estudantes montarão no Tinkercad um semáforo com Arduino e três LEDs. Após testar a sequência verde, amarelo e vermelho, registrarão a duração de cada fase e calcularão o tempo total do ciclo. Em Língua Inglesa, produzirão instruções de segurança e um pequeno manual bilíngue, utilizando expressões como *stop*, *wait*, *go* e *cross safely*. Cada grupo apresentará seu protótipo e explicará a função dos comandos e a relação entre os tempos programados e a segurança dos pedestres.

Como ampliação, a turma poderá investigar o uso de sensores de presença para identificar pedestres e de sinalização sonora para discutir acessibilidade. A avaliação considerará a coerência da sequência, a clareza das instruções em inglês, o registro dos testes e a colaboração. Os estudantes desenvolverão pensamento computacional, comunicação, leitura de instruções, raciocínio lógico e reflexão sobre mobilidade e cidadania.

## Licença

MIT.
