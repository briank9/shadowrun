// STATUS: MATCH
// DOES: [Magic] Returns the first resource that the Teleport magic uses; asks for it to be loaded when it is missing.
// NAME: sr::Teleport::Model::GetResourceA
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
  char pad2d[0xf8 - 0x2d];
  Key id;
  char pad100[8];
  Handle handle;
  Item *GetOrRefresh();
};

// FUNCTION: 007e3030
Item *Ref::GetOrRefresh() {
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
