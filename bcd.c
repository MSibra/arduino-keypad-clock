#include <stdint.h>
#include <assert.h>
#include <stdio.h>
static void salida(uint32_t total, uint8_t digitos[4]) {
  uint8_t s = total % 60;
  uint8_t m = (total / 60) % 60;
  digitos[0] = m / 10;
  digitos[1] = m % 10;
  digitos[2] = s / 10;
  digitos[3] = s % 10;
}
int main(void){
uint8_t d[4];
for(uint32_t t=0; t<86400; t++){
  salida(t,d);
  uint32_t valor=0;
  for(int j=0;j<4;j++){
    int des=0;for(int b=0;b<4;b++)des+=((d[j]>>b)&1u)<<b;
    assert(des==d[j] && d[j] <= 9 && (j%2 || d[j]<=5));
    valor+=j==0 ? 600*des : j==1 ? 60*des : j==2 ? 10*des : des;
  }
  assert(valor==t%3600);
  if(t==49 || t==50 || t==59 || t==60 || t==61)printf("%lu s -> %d%d:%d%d\n",(unsigned long)t,d[0],d[1],d[2],d[3]);
}
puts("86400 estados válidos.");
}
