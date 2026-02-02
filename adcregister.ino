uint16_t adc_data;

void setup() 
{
 ADMUX = 0x40; //select ADC0  via mux
 ADMUX |=(1<<6);
 ADCSRA |=(1<<7);
 ADCSRA|=(1<<2)|(1<<1)|(1<<0);
 Serial.begin(9600);
 DDRD &=~(1<<2);//configuring it as input 
EIMSK|=(1<<0);//to set 
EICRA|=(1<<1)|(1<<0);//to make multiple bits 11

}


void loop() {

  ADCSRA |=(1<<6);//adc start conversion
  while(!ADCSRA &(1<<4));//wait for conversion complete 
  ADCSRA |=(1<<4);//clear the flag 
  adc_data=ADC;//read the 10 bit data 
  adc_data=(ADCH << 8) |(ADCL);

Serial.println(adc_data);
}
INT(INT0_Vect)


