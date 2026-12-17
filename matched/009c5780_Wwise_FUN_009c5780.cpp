// STATUS: MATCH
struct Wwise_9c5780_Entry { int f_0; unsigned char f_4; char pad_5[3]; };
struct Wwise_9c5780_Owner {
    char pad_0[8];
    Wwise_9c5780_Entry* f_8;
    unsigned char Wwise_FUN_009c5780(unsigned short i);
};
// FUNCTION: 009c5780
unsigned char Wwise_9c5780_Owner::Wwise_FUN_009c5780(unsigned short i)
{
    return f_8[i].f_4;
}
