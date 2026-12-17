// STATUS: 43.8% call-arg scheduling differs (orig: zero stores, mov eax,4, push 1, push eax, store 1, load f2c)
extern unsigned char DAT_011b63ed;
extern unsigned char DAT_011b63ee;
extern volatile unsigned char DAT_011b6405;
int __cdecl Shell_ShowScene(int a, int b, char c);
struct Obj429 { char pad[0x2c]; int f2c; void Fn(bool flag); };
// FUNCTION: 00429130
void Obj429::Fn(bool flag) {
  if (flag) {
    DAT_011b63ed = 0;
    DAT_011b63ee = 0;
    DAT_011b6405 = 1;
    Shell_ShowScene(f2c, 4, 1);
  }
}
