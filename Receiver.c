RECEIVER CODE  
  
#include <SoftwareSerial.h>                                            
SoftwareSerial mySerial(12,13);  
  
const int dc1A=6;   
const int dc1B=7; const 
int dc2A=8;   const int 
dc2B=9;  
  
const int dc4A=4; 
const int dc4B=5; const 
int dc5A=3;  
const int dc5B=2;  
  
const int metal=10; 
const int GUN=11; 
char x=0; void 
setup()  
{  
pinMode(dc1A,OUTPUT);      
pinMode(dc1B,OUTPUT);   
pinMode(dc2A,OUTPUT);  
  pinMode(dc2B,OUTPUT);  
     
pinMode(dc4A,OUTPUT); 
pinMode(dc4B,OUTPUT); 
pinMode(dc5A,OUTPUT);  
pinMode(dc5B,OUTPUT);  
   
pinMode(GUN,OUTPUT);          
pinMode(metal,INPUT);   
Serial.begin(9600);   
mySerial.begin(9600);     
digitalWrite(dc1A,LOW);   
digitalWrite(dc1B,LOW);   
digitalWrite(dc2A,LOW);     
digitalWrite(dc2B,LOW);  
 
                                                                                       
 
  
digitalWrite(dc4A,LOW);       
digitalWrite(dc4B,LOW);   
digitalWrite(dc5A,LOW);     
digitalWrite(dc5B,LOW);    
  digitalWrite(GUN,LOW);    
   
 Serial.write("WELCOME\n");  
  
} void     
loop() {  
  if(digitalRead(metal)==LOW)  
  {   
delay(500);  
  if(digitalRead(metal)==LOW)  
  {    
digitalWrite(dc4A,LOW);         
digitalWrite(dc4B,LOW);         
digitalWrite(dc5A,LOW);       
digitalWrite(dc5B,LOW);  
Serial.println("ALERT,METAL DETECTED");    
 }}  
     
  if(mySerial.available()>0)  // Send data only when you receive data:  
  {  
    x = mySerial.read();      //Read the incoming data and store it into variable data     
if(x == 'F')              
    {  
 digitalWrite(dc4A,LOW);    
digitalWrite(dc4B,HIGH);       
digitalWrite(dc5A,LOW);     
digitalWrite(dc5B,HIGH);      
    Serial.println("FORWARD");        
    }     
if(x=='B')              
    {  
    digitalWrite(dc4A,HIGH);       
digitalWrite(dc4B,LOW);         
digitalWrite(dc5A,HIGH);       
digitalWrite(dc5B,LOW);  
    Serial.println("BACK");        
    }     
if(x=='L')              
 
                                                                                      
 
    {  
    digitalWrite(dc4A,HIGH);       
digitalWrite(dc4B,LOW);         
digitalWrite(dc5A,LOW);       
digitalWrite(dc5B,HIGH);  
    Serial.println("LEFT");        
    }  
  
    if(x == 'R')              
    {  
    digitalWrite(dc4A,LOW);       
digitalWrite(dc4B,HIGH);         
digitalWrite(dc5A,HIGH);       
digitalWrite(dc5B,LOW);  
    Serial.println("RIGHT");        
    }     
if(x=='S')              
    {  
    digitalWrite(dc4A,LOW);       
digitalWrite(dc4B,LOW);         
digitalWrite(dc5A,LOW);       
digitalWrite(dc5B,LOW);  
  Serial.println("STOP");        
  }   
if(x=='C')              
  {  
  digitalWrite(dc2A,HIGH);    
digitalWrite(dc2B,LOW);   
delay(1000);   
digitalWrite(dc2A,LOW);     
digitalWrite(dc2B,LOW);      
    Serial.println("clockwise");      
    }     
if(x=='A')              
    {  
    digitalWrite(dc2A,LOW);       
digitalWrite(dc2B,HIGH);     
delay(1000);     
digitalWrite(dc2A,LOW);       
digitalWrite(dc2B,LOW);    
    Serial.println("anticlockwise");      
    }   
 
                                                                                      
 
    if(x == 'D')              
    {  
    digitalWrite(dc1A,HIGH);       
digitalWrite(dc1B,LOW);    
  delay(1000);     
digitalWrite(dc1A,LOW);       
digitalWrite(dc1B,LOW);     
Serial.println("DOWN");      
    }    
  
    if(x == 'U')              
    {  
    digitalWrite(dc1A,LOW);       
digitalWrite(dc1B,HIGH);     
delay(1000);     
digitalWrite(dc1A,LOW);       
digitalWrite(dc1B,LOW);    
    Serial.println("UP");      
    }       
if(x== 'G')              
    {  
  digitalWrite(GUN,HIGH);   
delay(3000);   
digitalWrite(GUN,LOW);  
  Serial.println("FIRE");        
  }    
} 
}  