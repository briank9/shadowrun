// STATUS: MATCH
// DOES: [Audio] Loads a sound bank and returns whether it worked.
// NAME: Adept::WSoundManager::LoadBank
enum AkBankStatus { Unloaded, Loaded };
enum AKRESULT { AK_Success = 1 };
namespace AK { namespace SoundEngine {
AKRESULT LoadBank(const wchar_t*, long, AkBankStatus&, unsigned long&);
}}
struct Key { const wchar_t* name; const wchar_t* Get() const { return name; } };
struct Info { int field, value; };
struct Iterator { void* node; };
struct Map4e3c90 {
  void* allocator;
  void* end;
  Iterator Find(const Key&);
  int& operator[](const Key&);
};
struct Banks {
  char pad[8];
  Map4e3c90 entries;
};
struct Audio {
  char pad[0xd];
  bool active;
  Banks* banks;
  bool LoadBankWithStatus(const Key&, Info*);
};

// FUNCTION: 004e4540
bool Audio::LoadBankWithStatus(const Key& key, Info* info) {
  Banks* b = banks;
  if (b->entries.Find(key).node == b->entries.end) {
    int& value = b->entries[key];
    if (info)
      value = info->value;
    else
      value = 0;
  }
  if (active) {
    AkBankStatus status;
    unsigned long id;
    if (AK::SoundEngine::LoadBank(key.Get(), -1, status, id) != AK_Success)
      return false;
  }
  return true;
}
