// STATUS: MATCH
// DOES: [Effects] Sets up a new effect from its order: colour, strength, times, and the body parts or objects it is attached to.
// NAME: sr::OrderFormsrEvent::ApplyToEvent
struct String {
    const char* data;
    bool IsBlankWs() const;
    bool StartsWithS() const { return *data == 's' || *data == 'S'; }
};
bool Check_StartsWithS(const String& key);
struct Type {
    bool IsAncestorOf(Type*);
};
extern Type *g_tableType, *g_sourceType, *g_vertexType, *g_boundType;

struct Resource {
    char pad0[8];
    Type* type;
    char padc[0x58 - 0xc];
    unsigned owner;
    bool enabled;
};
struct Source {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0a(); virtual void vf0b();
    virtual void vf0c(); virtual void vf0d(); virtual void vf0e(); virtual void vf0f();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf1a(); virtual void vf1b();
    virtual void vf1c(); virtual void vf1d(); virtual void vf1e(); virtual void vf1f();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf2a(); virtual void vf2b();
    virtual void vf2c(); virtual void vf2d(); virtual void vf2e(); virtual void vf2f();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33();
    virtual void vf34(); virtual void vf35(); virtual void vf36(); virtual void vf37();
    virtual void vf38(); virtual void vf39(); virtual void vf3a(); virtual void vf3b();
    virtual void vf3c(); virtual void vf3d(); virtual void vf3e(); virtual void vf3f();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf4a(); virtual void vf4b();
    virtual void vf4c(); virtual void vf4d(); virtual void vf4e(); virtual void vf4f();
    virtual void vf50(); virtual void vf51(); virtual void vf52(); virtual void vf53();
    virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57();
    virtual void vf58(); virtual void vf59(); virtual void vf5a(); virtual void vf5b();
    virtual void vf5c(); virtual void vf5d(); virtual void vf5e(); virtual void vf5f();
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63();
    virtual void vf64(); virtual void vf65(); virtual void vf66(); virtual void vf67();
    virtual void vf68(); virtual void vf69();
    virtual Resource* FindSlot(const String&);
    virtual Resource* FindResource(const String&);
    virtual void vf6c(); virtual void vf6d(); virtual void vf6e(); virtual void vf6f();
    virtual void vf70(); virtual void vf71(); virtual void vf72(); virtual void vf73();
    virtual void vf74(); virtual void vf75(); virtual void vf76(); virtual void vf77();
    virtual void vf78(); virtual void vf79(); virtual void vf7a(); virtual void vf7b();
    virtual void vf7c(); virtual void vf7d(); virtual void vf7e(); virtual void vf7f();
    virtual void vf80(); virtual void vf81(); virtual void vf82(); virtual void vf83();
    virtual void vf84(); virtual void vf85(); virtual void vf86(); virtual void vf87();
    virtual void vf88(); virtual void vf89(); virtual void vf8a();
    virtual Resource* LookupSlot(const String&);
    virtual Resource* LookupResource(const String&);
    unsigned id;
    Type* type;
    Resource* FindIndexByKey(const String&);
    Resource* FindByKey(const String&);
};
struct Names {
    char pad0[0x100];
    String first, second;
};
struct SourceRef { unsigned id; Source* Resolve(); };
struct NamesRef { unsigned id; Names* Get(); };
struct ResourceRef { unsigned id; Resource* Resolve(); };
struct Template {
    char pad0[0x6c];
    ResourceRef fallback;
    char pad70[0x84 - 0x70];
    char transform[0xe0 - 0x84];
    int id;
    bool flagA, flagB, flagC;
    float a, b;
    int mode;
    float c;
};
struct Entity {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0a(); virtual void vf0b();
    virtual void vf0c(); virtual void vf0d(); virtual void vf0e(); virtual void vf0f();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf1a(); virtual void vf1b();
    virtual void vf1c(); virtual void vf1d(); virtual void vf1e(); virtual void vf1f();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf2a(); virtual void vf2b();
    virtual void vf2c(); virtual void vf2d(); virtual void vf2e(); virtual void vf2f();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33();
    virtual void vf34(); virtual void vf35(); virtual void vf36(); virtual void vf37();
    virtual void vf38(); virtual void vf39(); virtual void vf3a();
    virtual void SetTransform(const void*);
    unsigned handle;
    char pad8[0x1c - 8];
    NamesRef names;
    char pad20[0x16c - 0x20];
    SourceRef source;
    char pad170[0x238 - 0x170];
    bool flagC;
    char pad239[0x270 - 0x239];
    float a, b, c;
    char pad27c[0x28c - 0x27c];
    int mode;
    int id;
    char pad294[0x2a3 - 0x294];
    bool flagA, flagB;
    void SetFlagAndPtrFields(Resource*, Resource*);
    void SetResourceRefs(Resource*, Resource*);
    void TransformVecBlock();
    bool IsValidAndOpen();
    void CopyMat3x4FromTable();
    void Refresh();
};
void Obj_ProcessAndSerialize(Template*, Entity*, int);

// FUNCTION: 007fc340
bool Entity_CloneFromTemplate(Template* src, Entity* dst, int context)
{
    Obj_ProcessAndSerialize(src, dst, context);
    if (dst) {
        dst->id = src->id;
        dst->flagB = src->flagB;
        dst->b = src->b;
        dst->a = src->a;
        dst->flagA = src->flagA;
        dst->mode = src->mode;
        dst->c = src->c;
        dst->flagC = src->flagC;

        Names* names = dst->names.Get();
        Resource* firstSlot = 0;
        Resource* firstResource = 0;
        Resource* secondResource = 0;
        const String& first = names->first;
        if (!first.IsBlankWs()) {
            Source* table = dst->source.Resolve();
            if (table) {
                if (table->type->IsAncestorOf(g_tableType)) {
                    if (first.StartsWithS()) {
                        if (Resource* slot = table->FindIndexByKey(first)) {
                            firstSlot = slot;
                            goto lookupSecond;
                        }
                    } else if (Resource* r = table->FindByKey(first)) {
                        firstResource = r;
                        goto lookupSecond;
                    }
                }
                if (table->type->IsAncestorOf(g_sourceType)) {
                    if (Check_StartsWithS(first)) {
                        if (Resource* slot = table->LookupSlot(first))
                            firstSlot = slot;
                    } else if (Resource* r = table->LookupResource(first)) {
                        firstResource = r;
                    }
                }
            }
        }
    lookupSecond:
        const String& second = names->second;
        Resource* bound = 0;
        if (!second.IsBlankWs()) {
            Source* table = dst->source.Resolve();
            if (table && table->type->IsAncestorOf(g_vertexType)) {
                if (second.StartsWithS()) {
                    if (Resource* slot = table->FindSlot(second))
                        bound = slot;
                } else if (Resource* r = table->FindResource(second)) {
                    secondResource = r;
                }
            }
        }
        if (bound) {
            dst->SetFlagAndPtrFields(bound, firstSlot);
            dst->SetResourceRefs(0, 0);
            dst->TransformVecBlock();
        } else {
            bound = src->fallback.Resolve();
        }
        if (bound && bound->type->IsAncestorOf(g_boundType)) {
            bound->owner = dst->handle;
            bound->enabled = dst->IsValidAndOpen();
        }
        if (secondResource) {
            dst->SetFlagAndPtrFields(0, 0);
            dst->SetResourceRefs(secondResource, firstResource);
            dst->TransformVecBlock();
        }
        dst->SetTransform(src->transform);
        dst->CopyMat3x4FromTable();
        dst->Refresh();
    }
    return false;
}
