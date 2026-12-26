// STATUS: MATCH
// DOES: [Rendering] Destructor of the device object of the menu drawing: frees the textures and the device.
// NAME: XuiRenderDevice_dtor
struct CSMember {
  ~CSMember() throw();
};

struct Class {
  char pad_0[0x4];
  void ReleaseTwoRefs() throw();
  char pad_8[0x44];
  CSMember field_4c;
  virtual ~Class();
};

// FUNCTION: 00bab048 ??1Class@@UAE@XZ
Class::~Class() {
  ReleaseTwoRefs();
}
