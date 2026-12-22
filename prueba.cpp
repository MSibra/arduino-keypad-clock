#include <cstdio>
#include <cassert>
#include <string>
const int HIGH=1, LOW=0, INPUT_PULLUP=2, OUTPUT=3;
int niveles[20], modos[20];
long instante=0;
long millis(){return instante;}
void delay(long n){instante+=n;}
void digitalWrite(int p, int v){assert(p>=0 && p<20);niveles[p]=v;}
void pinMode(int p,int m){assert(p>=0 && p<20);modos[p]=m;}
int tecla=-1;
int digitalRead(int p){assert(p>=4 && p<=7 && modos[p]==INPUT_PULLUP);if(tecla>=0 && 7-p==tecla/4 && niveles[3-tecla%4]==LOW) return LOW;return HIGH;}
struct LiquidCrystal{
  std::string last;
  LiquidCrystal(int,int,int,int,int,int){}
  void begin(int,int){}
  void setCursor(int,int){}
  void print(const char* txt){last=txt;}
};
struct Puerto{
  void begin(int){}
  template<typename T> void print(T){}
  template<typename T> void println(T){}
}Serial;
namespace teclado{
#include "../Teclado/Teclado.ino"
}
namespace reloj{
#include "../Reloj/Reloj.ino"
}
int bcd(int *pins){int n=0;for(int i=0;i<4;i++){n+=niveles[pins[i]]<<i;}return n;}
int main(){
  teclado::setup();assert(teclado::scanKeyboard()==0);
  for(tecla=0;tecla<16;tecla++){
    const char key=teclado::scanKeyboard();
    assert(key=="123A456B789C*0#D"[tecla]);
    for(int p=0;p<4;p++) assert(niveles[p]==HIGH);
    printf("%c",key);
  }
  tecla=5;teclado::loop();printf(" / escenario 5 -> LCD: %s\n",teclado::lcd.last.c_str());
  assert(teclado::lcd.last=="HOla");
  instante=0;reloj::setup();
  for(int s=0;s<62;s++){
    reloj::loop();
    if(s==49||s==50||s>=59){
     printf("t=%2d s, decenas=%2d, unidades=%d, minutos=%d\n",s,bcd(reloj::led2),bcd(reloj::led1),reloj::minuto);
    }
    if(s==50)assert(bcd(reloj::led2)==13);
    if(s==60)assert(bcd(reloj::led2)==6);
  }
}
