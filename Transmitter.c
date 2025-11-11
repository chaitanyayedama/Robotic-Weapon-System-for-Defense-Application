TRANSMITTER CODE  
  
#include <SoftwareSerial.h> 
SoftwareSerial mySerial(10,11); 
const int KEY1=A0; const int 
KEY2=A1; const int 
KEY3=A2; const int 
KEY4=A3; const int 
KEY5=A4; const int KEY6=2; 
const int KEY7=3; const int 
KEY8=4; const int KEY9=5;  
const int KEY10=6;  
  
void setup()  
{  
  Serial.begin(9600);   
mySerial.begin(9600);     
Serial.print("WELCOME");      
         
  pinMode(KEY1,INPUT); 
pinMode(KEY2,INPUT); 
pinMode(KEY3,INPUT); 
pinMode(KEY4,INPUT);   
pinMode(KEY5,INPUT);   
pinMode(KEY6,INPUT); 
pinMode(KEY7,INPUT);  
pinMode(KEY8,INPUT);  
  pinMode(KEY9,INPUT);    
  pinMode(KEY10,INPUT);    
   
  digitalWrite(KEY1,HIGH);     
digitalWrite(KEY2,HIGH);         
digitalWrite(KEY3,HIGH);     
digitalWrite(KEY4,HIGH);         
digitalWrite(KEY5,HIGH);       
digitalWrite(KEY6,HIGH);     
digitalWrite(KEY7,HIGH);         
digitalWrite(KEY8,HIGH);     
digitalWrite(KEY9,HIGH);         
 
                                                                                      50 
 
digitalWrite(KEY10,HIGH);       
delay(100); } void loop()  
{   
if(digitalRead(KEY1)==LOW)  
  {   
mySerial.print('F');    
  mySerial.print('F');  
  }    
  if(digitalRead(KEY2)==LOW)  
  {   
mySerial.print('B');     
mySerial.print('B');  
  }  
  if(digitalRead(KEY3)==LOW)  
  {   
mySerial.print('L');     
mySerial.print('L');  
  }  
  if(digitalRead(KEY4)==LOW)  
  {   
mySerial.print('R');     
mySerial.print('R');  
  }  
  if(digitalRead(KEY5)==LOW)  
  {   
mySerial.print('S');     
mySerial.print('S');  
  }  
if(digitalRead(KEY6)==LOW)  
{  mySerial.print('C');    
  mySerial.print('C');  
  }  
  if(digitalRead(KEY7)==LOW)  
  {   
mySerial.print('A');    
  mySerial.print('A');  
  }    
  if(digitalRead(KEY8)==LOW)  
  {   
mySerial.print('U');    
  mySerial.print('U');  
  }   
 
                                                                                      51 
 
  
   
   
 if(digitalRead(KEY9)==LOW)  
 {   
mySerial.print('D');    
  mySerial.print('D');  
  }    
  if(digitalRead(KEY10)==LOW)  
  {   
mySerial.print('G');     
mySerial.print('G');  
  }                    
} 