// ── PORT DIRECTIONS ──
void start(){
	volatile char *ddrl = (volatile char*)0x10A;  // Port L → keypad rows output
	volatile char *ddrd = (volatile char*)0x2A;   // Port D → keypad columns input
	volatile char *ddrf = (volatile char*)0x30;   // Port F → dot matrix columns output
	volatile char *ddrk = (volatile char*)0x107;  // Port K → dot matrix rows output
	volatile char *ddra = (volatile char*)0x21;   // Port A → 7seg segments output
	volatile char *ddrc = (volatile char*)0x27;   // Port C → 7seg select output

	*ddrl = 0xFF;   // rows output
	*ddrd = 0x00;   // columns input
	*ddrf = 0xFF;
	*ddrk = 0xFF;
	*ddra = 0xFF;
	*ddrc = 0xFF;
}

// ── 7-SEG HELPER ──
void out(volatile char seg, volatile char sel){
	volatile char *opa = (volatile char*)0x22;
	volatile char *opc = (volatile char*)0x28;
	*opa = seg;
	*opc = sel;
}