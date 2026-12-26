// STATUS: MATCH
// DOES: [Containers] Returns the byte at +0x04 of the list entry chosen by the argument (8 bytes each, list at +0x08 of the object); virtual function 0B in the vtable 00f64d40.
// NAME: Wwise_List_GetEntryField_009c5780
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
