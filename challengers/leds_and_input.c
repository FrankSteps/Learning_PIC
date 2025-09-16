void main(){
    ANSEL = 0x00;
    CMCON = 7;

    TRISIO0 = 1;  //input
    TRISIO1 = 0;  //output
    TRISIO2 = 0;  //output

    GPIO = 0;

    while(TRUE){
        if(GPIO.F0){
            GPIO.F1 = 0;
            GPIO.F2 = 1;
            delay_ms(50);
        }else{
            GPIO.F1 = 1;
            GPIO.F2 = 0;
        }
    }
}
