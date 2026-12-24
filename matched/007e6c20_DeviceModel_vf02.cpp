// STATUS: MATCH
// DOES: [Objects] Saves the settings of a device.
// NAME: sr::Device::Model::Save
// DeviceModel::vf02: calls the base ObjectModel::vf02, then if param_3->level <= 0 writes four fields through
// the virtual at slot 7 (+0x1c) of the second argument.
struct Cfg { char pad_0[0xc]; int level; };
struct Archive {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void slot3();
  virtual void slot4();
  virtual void slot5();
  virtual void slot6();
  virtual void put(void* p, int n);
};
struct ObjectModel {
  char pad_0[0x338];
  void vf02(Archive* a, Cfg* c);
};
struct DeviceModel : ObjectModel {
  char field_338[0xc];
  char field_344[4];
  char field_348[4];
  char field_34c[4];
  void vf02(Archive* a, Cfg* c);
};

// FUNCTION: 007e6c20
void DeviceModel::vf02(Archive* param_2, Cfg* param_3) {
  ObjectModel::vf02(param_2, param_3);
  if (param_3->level <= 0) {
    param_2->put(field_338, 0xc);
    param_2->put(field_348, 4);
    param_2->put(field_34c, 4);
    param_2->put(field_344, 4);
  }
}
