// STATUS: MATCH
// DOES: [Menus] Shows the map that is chosen in the map list and remembers it.
// NAME: CMapList::OnSelectionChanged
struct Map { char data[0x78]; };
struct Controls { char reserved[0x74]; void* range; };
struct Selection { void Set(int, void*); };
struct Manager {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual Selection* Current();
};
extern Map maps[];
extern char mapKey;
extern Controls* controls;
extern Manager* manager;
extern void __stdcall SetRange(void*, Map*, Map*, Map*);
struct CSRBaseList { void vf03(void*, int*, void*); };
struct CMapList : CSRBaseList { void vf03(void*, int*, void*); };

// FUNCTION: 004300b0
void CMapList::vf03(void* source, int* value, void* data) {
    int index = *value;
    Map* map = &maps[index];
    SetRange(controls->range, map, map, map);
    Selection* selection = manager->Current();
    selection->Set(index, &mapKey);
    CSRBaseList::vf03(source, value, data);
}
