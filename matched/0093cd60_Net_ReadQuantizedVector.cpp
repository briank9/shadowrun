// STATUS: MATCH
// DOES: [Network] Unpacks a received shot: target, part and place of the hit.
// NAME: sr::WeaponUpdate::ReadShot
struct Vector3 { float x, y, z; };
struct Stream {
    int pad, mode;
    void Read(bool*);
    void Write(bool*);
    void Read16(unsigned*);
    void Write16(unsigned*);
    void ReadVector(Vector3*);
    void WriteVector(Vector3*);
    void ReadBits(unsigned*, int);
    void Ser(bool* p) { if (mode == 2) Read(p); else Write(p); }
    void Ser16(unsigned* p) { if (mode == 2) Read16(p); else Write16(p); }
    void SerVector(Vector3* p) { if (mode == 2) ReadVector(p); else WriteVector(p); }
};
float Lerp_ByBitFraction(unsigned v, float lo, float hi, int bits, int round);
extern const float g_localMin, g_localMax, g_worldMin, g_worldMax;

struct Node { bool IsAncestorOf(Node*); };
extern Node* g_type;
extern Node* g_subtype;
struct Object {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void Query(unsigned*);
    unsigned handle;
    Node* node;
    unsigned* ResolveAndQuery(unsigned*);
};
struct Handle {
    unsigned id;
    void Lookup(unsigned);
    Object* Resolve();
};
struct Update {
    char pad[0x40];
    bool flag40, hasVector, shortForm, complete;
    bool unresolved;
    unsigned char slot;
    bool flag46, flag47;
    unsigned mode;
    Handle target;
    unsigned flags;
    Vector3 pos, vector;
};
struct Net {
    char pad[0x294];
    bool hasWorldPos, hasExtraFlag;
    void ReadQuantizedVector(Stream* s, Update* out, int);
};

// FUNCTION: 0093cd60
void Net::ReadQuantizedVector(Stream* s, Update* out, int)
{
    unsigned id = 0;
    s->Ser(&out->shortForm);
    if (out->shortForm) {
        s->Ser16(&id);
        if ((unsigned short)id == 0) out->target.id = 0;
        else if ((id & 0x6000) == 0x2000) out->target.Lookup(id);
        unsigned mode;
        s->ReadBits(&mode, 3);
        out->mode = mode;
    } else {
        out->flag40 = false;
        bool relative = false;
        s->Ser(&relative);
        if (relative) {
            s->Ser16(&id);
            out->target.Lookup(id);
            Object* obj = out->target.Resolve();
            out->unresolved = obj == 0;
            unsigned slot;
            s->ReadBits(&slot, 5);
            out->slot = (unsigned char)(slot == 31 ? 255 : slot);
            unsigned x, y, z;
            s->ReadBits(&x, 8);
            s->ReadBits(&y, 8);
            s->ReadBits(&z, 8);
            out->pos.x = Lerp_ByBitFraction(x, g_localMin, g_localMax, 8, 1);
            out->pos.y = Lerp_ByBitFraction(y, g_localMin, g_localMax, 8, 1);
            out->pos.z = Lerp_ByBitFraction(z, g_localMin, g_localMax, 8, 1);
            unsigned flags;
            s->ReadBits(&flags, 4);
            if (obj && obj->node->IsAncestorOf(g_type)) {
                unsigned tmp;
                out->flags = *obj->ResolveAndQuery(&tmp);
                if (obj->node->IsAncestorOf(g_subtype)) obj->Query(&out->flags);
            }
            out->flags = (out->flags & 0x8003ffff) | (flags << 18);
        } else {
            out->target.id = 0;
            out->unresolved = false;
            if (hasWorldPos) {
                unsigned x, y, z;
                s->ReadBits(&x, 16);
                s->ReadBits(&y, 16);
                s->ReadBits(&z, 16);
                out->pos.x = Lerp_ByBitFraction(x, g_worldMin, g_worldMax, 16, 1);
                out->pos.y = Lerp_ByBitFraction(y, g_worldMin, g_worldMax, 16, 1);
                out->pos.z = Lerp_ByBitFraction(z, g_worldMin, g_worldMax, 16, 1);
            }
        }
        s->Ser(&out->hasVector);
        if (out->hasVector) {
            s->Ser(&out->flag46);
            if (hasExtraFlag) s->Ser(&out->flag47);
            else out->flag47 = false;
            s->SerVector(&out->vector);
        }
        out->complete = true;
    }
}
