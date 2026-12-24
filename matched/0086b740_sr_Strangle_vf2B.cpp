// STATUS: MATCH
// DOES: [Magic] Handles that a strangle crystal was removed.
// NAME: sr::Strangle::OnObjectRemoved
namespace sr {
struct Object;
struct Handle {
  unsigned value;
  Object* ResolvePtr();
};
struct Settings {
  char pad_0[0x10d];
  bool enabled;
  void Apply(Object* obj, void* source, int id, int flags);
  void Notify(int id, Object* obj);
};
extern Settings* g_settings;

struct Gust {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void* v14();
  char pad_4[0x34];
  Handle handle;
  void vf2B(int id);
};

struct Strangle : Gust {
  void Remove(int id, bool force);
  void vf2B(int id);
};

// FUNCTION: 0086b740
void Strangle::vf2B(int id) {
  Gust::vf2B(id);
  Settings* settings = g_settings;
  if (settings->enabled) {
    Object* obj = handle.ResolvePtr();
    settings->Apply(obj, v14(), id, 0);
    settings->Notify(id, obj);
  } else {
    Remove(id, true);
  }
}
}
