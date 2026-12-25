// STATUS: MATCH
// DOES: [Network] Creates an object from a message, with a zero as the fourth value.
// FUNCTION: 00985000
int __cdecl Fwd5_G52a950(int, int, int, int, int);
int __cdecl Fwd985000(int a1, int a2, int a3, int a4) {
    return Fwd5_G52a950(a1, a2, a3, 0, a4);
}
