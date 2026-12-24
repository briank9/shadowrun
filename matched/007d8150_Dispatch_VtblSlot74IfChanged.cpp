// STATUS: MATCH
// NOTE: Map::MakeLookup (0x7d5520, matched in its own file) is defined noinline here: the compiler must see that it does not keep the addresses, or it makes no tail call
// DOES: [Game] Looks up entry 4 in the map at +0x8ec and calls slot 29 of its object when there is one.
// FLAGS: /O2 /Gy
// FUNCTION: 007d8150
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void F(); };
struct H { Obj* Get(); }; // 0x7ab7b0
struct Node { char pad[0x10]; H h; };
struct Map;
struct Lookup { Map* m_map; Node* m_it; Node* m_end; __forceinline Lookup(Map* map, const int& key); };
struct Map { int comp; Node* m_head; Node* find(int key); __forceinline Node* end() { return m_head; } __declspec(noinline) Lookup MakeLookup(const int& key) { return Lookup(this, key); } }; // MakeLookup: 0x7d5520
Lookup::Lookup(Map* map, const int& key) { m_map = map; m_it = map->find(key); m_end = map->end(); }
struct C { char pad[0x8ec]; Map m; __forceinline Obj* Find(int key) { Lookup l = m.MakeLookup(key); return l.m_it != l.m_end ? l.m_it->h.Get() : 0; } void Notify(); };
void C::Notify() { Obj* o = Find(4); if (o) o->F(); }
