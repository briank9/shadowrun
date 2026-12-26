// STATUS: MATCH
// DOES: [Physics] Fills the record with the functions for a list of shapes.
// NAME: hkListAgent3_initAgentFunctions
extern char Unl6894_vtA[];
extern char Unl6894_vtB[];
extern char Unl6894_vtC[];

// FUNCTION: 00af4ef0
void* Unl6894_InitMI(void* p) {
    unsigned char* b = (unsigned char*)p;
    int z = 0;
    *(volatile void**)(b + 0x0) = Unl6894_vtA;
    *(volatile void**)(b + 0x28) = Unl6894_vtC;
    *(int*)(b + 0x24) = z;
    *(int*)(b + 0x8) = z;
    *(int*)(b + 0xc) = z;
    *(int*)(b + 0x10) = z;
    *(int*)(b + 0x14) = z;
    *(int*)(b + 0x18) = z;
    *(volatile void**)(b + 0x4) = Unl6894_vtB;
    *(volatile unsigned char*)(b + 0x2c) = 1;
    return p;
}
