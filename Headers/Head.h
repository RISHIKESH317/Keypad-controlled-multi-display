#ifndef HEAD_H
#define HEAD_H
//  PORT DIRECTION REGISTERS 
#define DDRL  (*((volatile unsigned char*)0x10A))   // Port L DDR  (keypad rows)
#define DDRD  (*((volatile unsigned char*)0x2A))    // Port D DDR  (keypad cols)
#define DDRF  (*((volatile unsigned char*)0x30))    // Port F DDR  (dot-matrix anode)
#define DDRK  (*((volatile unsigned char*)0x107))   // Port K DDR  (dot-matrix cathode)
#define DDRA  (*((volatile unsigned char*)0x21))    // Port A DDR  (7-seg segments)
#define DDRC  (*((volatile unsigned char*)0x27))    // Port C DDR  (7-seg select)

// PORT OUTPUT / INPUT REGISTERS 
#define PORTL (*((volatile unsigned char*)0x10B))   // Port L OUT  (keypad rows)
#define PIND  (*((volatile unsigned char*)0x29))    // Port D IN   (keypad cols)
#define PORTF (*((volatile unsigned char*)0x31))    // Port F OUT  (dot-matrix anode/cols)
#define PORTK (*((volatile unsigned char*)0x108))   // Port K OUT  (dot-matrix cathode/rows)
#define PORTA (*((volatile unsigned char*)0x22))    // Port A OUT  (7-seg segments)
#define PORTC (*((volatile unsigned char*)0x28))    // Port C OUT  (7-seg digit select, active-low)

//  FONT TABLE SIZES 
#define N_ALPHA  14   // number of letters supported on 7-seg

// EXTERN FONT TABLES (defined in main.c)
extern unsigned char digits[10][8];
extern unsigned char alphabet[26][8];
extern unsigned char seg7num[10];
extern unsigned char seg7alpha[N_ALPHA];

//  FUNCTION PROTOTYPES
void          start(void);
void          blankAll(void);
void          out(unsigned char seg, unsigned char sel);
unsigned char reverse(unsigned char b);
char          readKey(void);
int           dmFrame(unsigned char pattern[8]);
void          runDotNum(void);
void          runDotAlpha(void);
void          runSegNum(void);
void          runSegAlpha(void);

#endif // HEAD_H
