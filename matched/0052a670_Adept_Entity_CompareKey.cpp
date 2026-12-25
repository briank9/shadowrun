// STATUS: MATCH
// NAME: Adept::Entity::RequestTeam
// DOES: [Objects] Asks the object manager to put the object on another team, unless it is on it already.
// FUNCTION: 0052a670
struct Entity;
struct Mgr {
  virtual void s0();
  virtual void s1();
  virtual void Notify(Entity* e, unsigned int v);
};
extern Mgr* DAT_01279074;
struct Entity {
  char pad_0[0x80];
  unsigned int key;
  void CompareKey(unsigned int* param_2);
};
void Entity::CompareKey(unsigned int* param_2)
{
  unsigned int v = *param_2;
  if (v != key) {
    Mgr* m = DAT_01279074;
    m->Notify(this, v);
  }
  return;
}
