void main(){
    TRISB = 0b00000000;
    PORTB = 0b00000000;

    while(TRUE){
        RB1_bit = 1;
        delay_ms(1000);
        RB1_bit = 0;
        delay_ms(1000);
    }
}
