void main(){
    TRISB = 0b00000000;
    PORTB = 0b00000000;

    while(TRUE){
        PORTB++;
    }
}
