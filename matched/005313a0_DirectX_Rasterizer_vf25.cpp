// STATUS: 31.1% the entry test is reloaded from memory in the original (cmp [ebx+4*esi],0) and ours keeps it in eax; volatile/for-loop variants did not change it
// DirectX::Rasterizer::vf25(array of 4 entries): for each non-null entry call virtual slot 0x98 with (index, entry+4, byte entry+0x10).
namespace DirectX {
struct Rasterizer {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void Slot38(int i, int a, unsigned char b);
  int vf25(int* arr);
};
}

// FUNCTION: 0x005313a0
int DirectX::Rasterizer::vf25(int* arr) {
  int i = 0;
  do {
    if (arr[i] == 0) {
      return 0;
    }
    int* e = (int*)arr[i];
    unsigned char b = *((unsigned char*)e + 0x10);
    Slot38(i, e[1], b);
    i = i + 1;
  } while (i < 4);
  return 0;
}
