// STATUS: MATCH
// DOES: [Magic] Returns the resource that the Resurrection magic uses; asks for it to be loaded when it is missing.
// NAME: sr::Resurrection::Model::GetResource
struct Queue { bool ProcessPending(); };
struct Item;
struct Handle { Item *Lookup(); };
struct Ref;
typedef unsigned __int64 Key;
void Callback();
void Cache_FindOrCreatePush(Key *, int, Ref *, Handle *, void (*)(), Queue *);
struct Ref {
  char pad[0x2c];
  Queue queue;
  char pad2d[0x194 - 0x2d];
  Handle handle;
  Key id;
  Item *GetOrRefreshB();
};

// FUNCTION: 007df180
Item *Ref::GetOrRefreshB() {
  Key *key = &id;
  if (!*key)
    return 0;
  Item *item = handle.Lookup();
  if (!item && queue.ProcessPending()) {
    Cache_FindOrCreatePush(key, 0, this, &handle, Callback, &queue);
    item = handle.Lookup();
  }
  return item;
}
