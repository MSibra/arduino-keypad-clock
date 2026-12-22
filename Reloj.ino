int x[4];
int led3[4] = {10, 13, 12, 11};
int led2[4] = {6, 9, 8, 7};
int led1[4] = {2, 5, 4, 3};
int led[4] = {0, 3, 2, 1};
int T = 1000;
long tiempo_transcurrido = millis();
long tiempo_anterior = millis();
int minuto; int horas; int segundo1; int minutos1;int segundo;int mult;int segundo3;

void setup() {

  Serial.begin(9600);
  tiempo_transcurrido = 0; // variable segundos
  tiempo_anterior = 0;
  minuto = 0;
  horas = 0;
  segundo=0;
  segundo1 = 0;
  minutos1 = 0;
  segundo3=0;
  mult=0;
  for (int i = 0; i < 4; i++)
  {
    pinMode(led[i], OUTPUT);
    pinMode(led1[i], OUTPUT);
    pinMode(led2[i], OUTPUT);
    pinMode(led3[i], OUTPUT);
  }

}

void loop() {
  if ( millis() >= tiempo_anterior + T) // tiempo anterior deja de ser 0
  {
    tiempo_transcurrido = tiempo_anterior + 1;
    tiempo_anterior = millis();
  }
  if(segundo>9)
  {
    segundo=0;
    segundo1=segundo1+1;
  }
    if (segundo == 0)
    {
      digitalWrite(3,LOW);
      digitalWrite(4,LOW);
      digitalWrite(5,LOW);
      digitalWrite(2,LOW);
    }
    if (segundo == 8)
    {
      digitalWrite(2,LOW);
      digitalWrite(5,LOW);
      digitalWrite(4,LOW);
      digitalWrite(3,HIGH);
    }
    if (segundo == 2)
    {
      digitalWrite(2,LOW);
      digitalWrite(5,HIGH);
      digitalWrite(4,LOW);
      digitalWrite(3,LOW);
    }
    if (segundo == 3)
    {
      digitalWrite(2,HIGH);
      digitalWrite(5,HIGH);
      digitalWrite(4,LOW);
      digitalWrite(3,LOW);
    }
    if (segundo == 4)
    {
      digitalWrite(2,LOW);
      digitalWrite(5,LOW);
      digitalWrite(4,HIGH);
      digitalWrite(3,LOW);
    }
    if (segundo == 5)
    {
      digitalWrite(2,HIGH);
      digitalWrite(5,LOW);
      digitalWrite(4,HIGH);
      digitalWrite(3,LOW);
    }
    if (segundo == 6)
    {
      digitalWrite(2,LOW);
      digitalWrite(5,HIGH);
      digitalWrite(4,HIGH);
      digitalWrite(3,LOW);
    }
    if (segundo == 7)
    {
      digitalWrite(2,HIGH);
      digitalWrite(5,HIGH);
      digitalWrite(4,HIGH);
      digitalWrite(3,LOW);
    }
    if (segundo == 1)
    {
      digitalWrite(2,HIGH);
      digitalWrite(5,LOW);
      digitalWrite(4,LOW);
      digitalWrite(3,LOW);
    }
    if (segundo == 9)
    {
      digitalWrite(2,HIGH);
      digitalWrite(5,LOW);
      digitalWrite(4,LOW);
      digitalWrite(3,HIGH);
    }
    if (segundo1 == 0)
    {
      digitalWrite(6,LOW);
      digitalWrite(9,LOW);
      digitalWrite(8,LOW);
      digitalWrite(7,LOW);
    }
    if (segundo1 == 1)
    {
      digitalWrite(6,HIGH);
      digitalWrite(9,LOW);
      digitalWrite(8,LOW);
      digitalWrite(7,LOW);
    }
    if (segundo1 == 2)
    {
      digitalWrite(6,LOW);
      digitalWrite(9,HIGH);
      digitalWrite(8,LOW);
      digitalWrite(7,LOW);
    }
    if (segundo1 == 3)
    {
      digitalWrite(6,HIGH);
      digitalWrite(9,HIGH);
      digitalWrite(8,LOW);
      digitalWrite(7,LOW);
    }
    if (segundo1 == 4)
    {
      digitalWrite(6,LOW);
      digitalWrite(9,LOW);
      digitalWrite(8,HIGH);
      digitalWrite(7,LOW);
    }
    if (segundo1 == 5)
    {
      digitalWrite(6,HIGH);
      digitalWrite(9,LOW);
      digitalWrite(8,HIGH);
      digitalWrite(7,HIGH);
    }
    if (segundo1 == 6)
    {
      digitalWrite(6,LOW);
      digitalWrite(9,HIGH);
      digitalWrite(8,HIGH);
      digitalWrite(7,LOW);
    }
    if (segundo1 == 7)
    {
      digitalWrite(6,HIGH);
      digitalWrite(9,HIGH);
      digitalWrite(8,HIGH);
      digitalWrite(7,LOW);
    }
    if (segundo1 == 8)
    {
      digitalWrite(6,LOW);
      digitalWrite(9,LOW);
      digitalWrite(8,LOW);
      digitalWrite(7,HIGH);
    }
    if (segundo1 == 9)
    {
      digitalWrite(6,HIGH);
      digitalWrite(9,LOW);
      digitalWrite(8,LOW);
      digitalWrite(7,HIGH);
    }
   if(segundo1>5)
   {
    segundo1=0;
    minuto=minuto+1;
   }
  Serial.print("Horas ");
  Serial.println(horas);
  Serial.print("Minutos ");
  Serial.println(minuto);
  Serial.print("Segundos ");
  Serial.print(tiempo_transcurrido);
  tiempo_anterior = tiempo_transcurrido;
  segundo=segundo+1;
  delay(1000);
}
