// STATUS: MATCH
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
