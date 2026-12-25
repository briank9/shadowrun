// STATUS: MATCH
// DOES: [Network] Writes the LIVE address of a machine into a message: one bit for the flag at offset 0x45, then the address at offset 0x46.
void __stdcall Helper63(int a);

struct Outer {
    void Other(int a);
    void Run(int a);
};

// FUNCTION: 0063afc0
void Outer::Run(int a)
{
    Helper63(a + 0x45);
    Other(a + 0x46);
}
