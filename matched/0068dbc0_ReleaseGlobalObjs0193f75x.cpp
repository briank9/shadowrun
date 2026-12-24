// STATUS: MATCH
// DOES: [Network] Signs off all network messages of the party.
// NAME: Party_UnregisterMessageClasses
struct Obj {
    virtual ~Obj();
};

extern Obj* g_obj0;
extern Obj* g_obj1;
extern Obj* g_obj2;
extern Obj* g_obj3;
extern Obj* g_obj4;
extern Obj* g_obj5;
extern Obj* g_obj6;
extern Obj* g_obj7;
extern Obj* g_obj8;
extern Obj* g_obj9;
extern Obj* g_obj10;

// FUNCTION: 0068dbc0
void ReleaseGlobalObjs0193f75x() {
    delete g_obj0;
    delete g_obj1;
    delete g_obj2;
    delete g_obj3;
    delete g_obj4;
    delete g_obj5;
    delete g_obj6;
    delete g_obj7;
    delete g_obj8;
    delete g_obj9;
    delete g_obj10;
}
