void main(){
    ANSEL = 0x00;            // desable AD inputs
    CMCON = 7;               // desable comparators

    TRISIO0_bit = 0;         // output
    TRISIO1_bit = 1;         // input

    GPIO = 0;                // all pins in 0

    while(TRUE){
        if(GPIO.F1 == 1){    // or just "GPIO.F1"
           GPIO.F0 = 1;
           delay_ms(1000);
        } else {
            GPIO.F0 = 0;
        }
    }
}
