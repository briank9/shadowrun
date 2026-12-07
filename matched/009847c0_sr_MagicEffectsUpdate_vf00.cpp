// STATUS: ? (partial; header was wrongly MATCH)
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
namespace sr {
struct NetUpdate {
  virtual ~NetUpdate() throw();
};
struct MagicEffectsUpdate : NetUpdate {
  void vf01() throw();
  MagicEffectsUpdate();
  __forceinline virtual ~MagicEffectsUpdate() {
    vf01();
  }
  static void operator delete(void* p) {
    Mem_FreeOrRelease(p, DAT_011e86d8);
  }
};
MagicEffectsUpdate::MagicEffectsUpdate() {}
}
void UseMe(sr::MagicEffectsUpdate* p) { delete p; }
// FUNCTION: 009847c0 ??_GMagicEffectsUpdate@sr@@UAEPAXI@Z
