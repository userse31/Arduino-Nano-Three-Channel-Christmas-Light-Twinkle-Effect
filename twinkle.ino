/*
Anyone still in the Christmas lighting spirit in January?

Three channel "twinkle" effect. Analagous to the tungsten twinkle sets where a bi-metalic strip in the bulb opens, extinguishes the filiament, but doesn't go open and break the series string.

Getting this down to three instead of four wires is 100% possible. Unfortunately I'm not smart enough to fully figure that one out lol.

This simple "one wire per LED" thing is pretty simple and easy to expand in code though. 

The Arduino Nano clones from AliExpress are pretty neat and cheap. Same goes for the 100 packs of 5mm LEDs. ABSURDLY bright though! Even with 1000 ohm resistors these LEDs are fricken BRIGHT! We've gone a long way in a mere 20 years.

Assuming salvaged/genuine ATMEGA328P's, we have 40mA per IO pin. Assuming ~1mA per LED that means we can have ~40 LEDs. Per channel. Without external driving transisters. That's 120 LEDs total. That's probably pushing it though.

I highly recommend going for much higher value resistors. We want "cozy Christmas tree" vibes, not "Constant capitalist propaganda in Times Square" ones lol.

Also: Decent delay between blinks. We don't want "tacky Chinese Special fairy light effect" vibes. Although, that said, I have a classic 8 mode timed 3 AA multicolor string in my collection. The effects are nice.

*/

void setup() {
  // put your setup code here, to run once:
  pinMode(2,OUTPUT);
  pinMode(3,OUTPUT);
  pinMode(4,OUTPUT);
  randomSeed(analogRead(A0));
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(2,HIGH);
  digitalWrite(3,HIGH);
  digitalWrite(4,HIGH);
  delay(random(50000));
  switch(random(3)){
    case 0:
      digitalWrite(2,LOW);
      break;
    case 1:
      digitalWrite(3,LOW);
      break;
    case 2:
      digitalWrite(4,LOW);
      break;
    default:
      break;
  }
  delay(30);
}
