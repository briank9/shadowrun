// STATUS: MATCH
// DOES: [AI] Hears that it has just hit a character it knows and tells its senses.
// NAME: gaia::MoverAI::OnJustHitTarget
namespace gaia {
struct Type { bool IsAncestorOf(Type *type); };
extern Type *g_type;
struct Entry {
  char pad[8];
  Type *type;
};
struct Table { Entry *GetValue(); };
struct Object {
  char pad[0x84];
  Table table;
};
struct Handle { Object *Resolve(); };
struct Event {
  char pad[0x28];
  Handle handle;
};
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09();
  virtual void Notify(void *value);
};
struct Link { bool IsValid(); };
struct MoverAI {
  char pad[0x180];
  Target *target;
  char pad184[0x1d8 - 0x184];
  Link *link;
  void *FindByTypeKey(Entry *, int);
  void vf22(Event *event);
};

// FUNCTION: 005c1010
void MoverAI::vf22(Event *event) {
  if (!link->IsValid())
    return;
  Object *obj = event->handle.Resolve();
  if (!obj)
    return;
  Entry *entry = obj->table.GetValue();
  if (entry && entry->type->IsAncestorOf(g_type)) {
    void *value = FindByTypeKey(entry, 0);
    if (value)
      target->Notify(value);
  }
}
}
