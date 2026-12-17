// FUNCTION: 0088f4e0
struct Sub { int d; void Set(int p); };
struct Owner : Sub { char pad_4[8]; Sub s; void Run(int p); };
void Owner::Run(int p) { Sub::Set(p); s.Set(p); }
