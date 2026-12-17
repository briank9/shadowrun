// STATUS: MATCH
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
