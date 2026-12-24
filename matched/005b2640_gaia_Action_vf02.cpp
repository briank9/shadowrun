// STATUS: MATCH
// DOES: [Files] Saves the basic part of a mission script action.
// NAME: gaia::Action::Save
namespace gaia {
struct Archive {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(void *data, int size);
};
struct Version {
  char pad[0xc];
  int value;
};
struct WString {
  wchar_t *text;
};
void WriteString(Archive *, WString *);
struct Serializable {
  char pad[0x1c];
  void WriteSizeWord(Archive *, Version *);
};
struct Action : Serializable {
  WString name;
  char pad_20[0x28];
  bool flag48;
  int value;
  bool flag50;
  void vf02(Archive *ar, Version *ver);
};

// FUNCTION: 005b2640
void Action::vf02(Archive *ar, Version *ver) {
  WriteSizeWord(ar, ver);
  if (ver->value <= 0) {
    ar->Write(&flag50, 1);
    WriteString(ar, &name);
    ar->Write(&flag48, 1);
    ar->Write(&flag50, 1);
    ar->Write(&value, 4);
  }
}
}
