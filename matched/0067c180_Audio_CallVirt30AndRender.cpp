// STATUS: MATCH
// DOES: [Network] Calls virtual function 12 of the object at 0x1268d44, if there is one, and applies the bandwidth settings.
extern int* g_audioObj;

struct Audio {
  void RenderAndUpdateVolume();
  void CallVirt30AndRender();
};

// FUNCTION: 0067c180
void Audio::CallVirt30AndRender() {
  int* obj = g_audioObj;
  if (obj != 0) {
    int* vt = (int*)*obj;
    ((void (__thiscall*)(int*))vt[12])(obj);
  }
  RenderAndUpdateVolume();
}
