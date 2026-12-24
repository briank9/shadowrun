// STATUS: MATCH
// DOES: [Economy] Returns what a player is worth: money and equipment, less the start money and the bonus of the race.
// NAME: sr::srGameType::GetPlayerWorth
void __stdcall Ordinal_5020(unsigned int a, int b, unsigned int* c);

struct ObfVal {
  unsigned int key;    // +0x440
  unsigned char ext;   // +0x444
  char pad_445[0x7];
  unsigned int a;      // +0x44c
  int b;               // +0x450
  unsigned int val;    // +0x454
  unsigned int Get() {
    if (ext != 0) {
      unsigned int out;
      Ordinal_5020(a, b, &out);
      return out;
    }
    return (~key & val) | (~val & key);
  }
};

struct Key8 { int lo; int hi; Key8(const Key8& o) : lo(o.lo), hi(o.hi) {} };
struct Info { char pad_0[0x48]; int bonus; };

struct Player {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual Key8* GetKey();   // +0xc0
  char pad_4[0x43c];
  ObfVal score;             // +0x440
};

namespace sr {
struct srGameType {
  virtual void s00();
  virtual void s01();
  virtual void s02();
  virtual void s03();
  virtual void s04();
  virtual void s05();
  virtual void s06();
  virtual void s07();
  virtual void s08();
  virtual void s09();
  virtual void s0a();
  virtual void s0b();
  virtual void s0c();
  virtual void s0d();
  virtual void s0e();
  virtual void s0f();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s1a();
  virtual void s1b();
  virtual void s1c();
  virtual void s1d();
  virtual void s1e();
  virtual void s1f();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual void s23();
  virtual void s24();
  virtual void s25();
  virtual void s26();
  virtual void s27();
  virtual void s28();
  virtual void s29();
  virtual void s2a();
  virtual void s2b();
  virtual void s2c();
  virtual void s2d();
  virtual void s2e();
  virtual void s2f();
  virtual void s30();
  virtual void s31();
  virtual void s32();
  virtual void s33();
  virtual void s34();
  virtual void s35();
  virtual void s36();
  virtual void s37();
  virtual void s38();
  virtual void s39();
  virtual void s3a();
  virtual void s3b();
  virtual void s3c();
  virtual void s3d();
  virtual void s3e();
  virtual void s3f();
  virtual void s40();
  virtual void s41();
  virtual void s42();
  virtual void s43();
  virtual void s44();
  virtual void s45();
  virtual void s46();
  virtual void s47();
  virtual void s48();
  virtual void s49();
  virtual void s4a();
  virtual void s4b();
  virtual void s4c();
  virtual void s4d();
  virtual void s4e();
  virtual void s4f();
  virtual void s50();
  virtual void s51();
  virtual void s52();
  virtual void s53();
  virtual void s54();
  virtual void s55();
  virtual void s56();
  virtual void s57();
  virtual void s58();
  virtual void s59();
  virtual void s5a();
  virtual void s5b();
  virtual void s5c();
  virtual void s5d();
  virtual void s5e();
  virtual void s5f();
  virtual void s60();
  virtual void s61();
  virtual void s62();
  virtual void s63();
  virtual void s64();
  virtual void s65();
  virtual void s66();
  virtual void s67();
  virtual void s68();
  virtual void s69();
  virtual void s6a();
  virtual void s6b();
  virtual void s6c();
  virtual void s6d();
  virtual void s6e();
  virtual void s6f();
  virtual void s70();
  virtual void s71();
  virtual void s72();
  virtual void s73();
  virtual void s74();
  virtual void s75();
  virtual void s76();
  virtual void s77();
  virtual void s78();
  virtual void s79();
  virtual void s7a();
  virtual void s7b();
  virtual void s7c();
  virtual void s7d();
  virtual void s7e();
  virtual void s7f();
  virtual void s80();
  virtual void s81();
  virtual void s82();
  virtual int vf83(Player* p);
  virtual int vf84(Player* p);
  char pad_4[0x264];
  int base;   // +0x268
  Info* Find(Key8 k);   // 0x7551b0
};
}

// FUNCTION: 007592d0
int sr::srGameType::vf83(Player* p)
{
  int total = vf84(p);
  total += p->score.Get();
  Info* i = Find(*p->GetKey());
  return total - base - (i ? i->bonus : 0);
}
