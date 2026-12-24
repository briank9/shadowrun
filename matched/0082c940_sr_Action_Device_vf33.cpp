// STATUS: MATCH
// DOES: [Objects] Mission script action that brings a device, such as a door or a lift, into one of its two end states and waits until it is there.
// NAME: sr::Action_Device::Execute
struct Device {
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
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36();
  virtual int SetMode(int mode, int arg);
};

namespace Adept {
struct AIInterface {
  char pad_0[0x50];
  bool done;
  char pad_51[7];
  void vf33();
  Device* GetDevice();
};
}

namespace sr {
struct Action_Device : Adept::AIInterface {
  bool flag_58;
  void vf33();
};

// FUNCTION: 0082c940
void Action_Device::vf33() {
  Adept::AIInterface::vf33();
  if (!done) {
    Device* device = GetDevice();
    if (flag_58)
      done = device->SetMode(5, 0) == 5;
    else
      done = device->SetMode(8, 0) == 8;
  }
}
}
