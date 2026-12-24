// STATUS: MATCH
// DOES: [Loading] Destroys the global.config settings.
// NAME: Elemental::ElementalConfig::~ElementalConfig
// Elemental::ElementalConfig destructor: four handle-reference members (+0x60..+0x6c), then the base destructor.
struct TableRef {
  unsigned h;
  ~TableRef();
};

struct ConfigBase {
  virtual ~ConfigBase();
  char pad_4[0x5c];
};

namespace Elemental {
struct ElementalConfig : ConfigBase {
  TableRef r0;
  TableRef r1;
  TableRef r2;
  TableRef r3;
  virtual ~ElementalConfig();
};

// FUNCTION: 00539790
ElementalConfig::~ElementalConfig() {
}
}
