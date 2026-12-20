// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
#include <math.h>
#pragma intrinsic(sqrt, fabs)

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    __forceinline void setCross(const hkVec4& a, const hkVec4& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    __forceinline float lengthSq3() const {
        return x * x + y * y + z * z;
    }
    __forceinline void normalize3() {
        float l2 = lengthSq3();
        float inv = (l2 == 0.0f) ? 0.0f : (1.0f / (float)sqrt((double)l2));
        x *= inv; y *= inv; z *= inv; w *= inv;
    }
};

struct __declspec(align(16)) hkTransform {
    hkVec4 c0;
    hkVec4 c1;
    hkVec4 c2;
    hkVec4 trans;
};

struct XmlPair {
    void* obj;
    void* desc;
};

struct XmlRef {
    void* p;
    void* d;
    void FindChild(const char* name, XmlPair* out);
    void Assign(void* src);
    void FindOffsetPair(XmlPair* out, const char* name);
    XmlPair* CopyPair(XmlPair* out);
    void LookupField(const char* name, XmlPair* out);
};

extern short DAT_01161b4c;
extern short __cdecl FUN_00a999b0();

struct FieldObj {
    void* a;
    void* b;
    void* ArrayElem16(int idx);
    void* ArrayElem4(int idx);
    int* IndexDwordPtr(int idx);
    void* VecStride48(int idx);
};

struct Handler {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void OnMotor(int motorType, void* obj);
};

void __cdecl Symbol_LookupStringOffset(void* a, void* b, const char* name, FieldObj* out);
void __cdecl FUN_00b41d70(void* rot, hkVec4* out);
void __cdecl Havok_SetLocalTransforms(void* dst, hkTransform* a, hkTransform* b);
void __cdecl Serialize_WriteLinMotorState(void* dst, int enabled, int off1, int off2, void* v1, void* v2);
void* __cdecl FUN_00bd9110(XmlPair* p);
void __cdecl Physics_SetFrictionParams(void* dst, int disabled, int zero, void* force);
void __cdecl Class_WriteConstraintAttrs(void* dst, int zero, int axis);
void __cdecl Xml_WriteLinearTypeAxis(void* dst, int axis);
void __cdecl Serialize_WriteLinLimitConstraint(void* dst, int zero, void* minLim, void* maxLim);

// FUNCTION: 00a9def0
void __cdecl Ragdoll_ParseConstraintAtoms(void* param_1, XmlRef* param_2, Handler* param_3) {
    XmlPair atoms;
    param_2->FindChild("atoms", &atoms);
    XmlRef dst;
    dst.Assign(param_1);

    if (DAT_01161b4c == -1) {
        DAT_01161b4c = FUN_00a999b0();
    }

    FieldObj f;
    Symbol_LookupStringOffset(atoms.obj, atoms.desc, "basisB", &f);
    XmlPair basisB;
    dst.CopyPair(&basisB);

    FieldObj pivotF, shaftF, perpF;
    Symbol_LookupStringOffset(basisB.obj, basisB.desc, "pivot", &pivotF);
    hkVec4* piv = (hkVec4*)pivotF.ArrayElem16(0);
    hkVec4 pivotB = *piv;

    Symbol_LookupStringOffset(basisB.obj, basisB.desc, "shaft", &shaftF);
    hkVec4* sh = (hkVec4*)shaftF.ArrayElem16(0);
    hkVec4 shaftB = *sh;

    Symbol_LookupStringOffset(basisB.obj, basisB.desc, "perpToShaft", &perpF);
    hkVec4* pp = (hkVec4*)perpF.ArrayElem16(0);
    float px = pp->x, py = pp->y, pz = pp->z;

    hkTransform tB;
    tB.c0 = shaftB;

    hkVec4 cross;
    cross.x = pz * shaftB.y - py * shaftB.z;
    cross.y = px * shaftB.z - shaftB.x * pz;
    cross.z = py * shaftB.x - px * shaftB.y;
    cross.w = 0.0f;

    float len = (float)sqrt((double)cross.lengthSq3());
    if (len >= 1.1920929e-07f) {
        cross.normalize3();
        tB.c2 = cross;
        tB.c1.x = cross.y * shaftB.z - shaftB.y * cross.z;
        tB.c1.y = shaftB.x * cross.z - shaftB.z * cross.x;
        tB.c1.z = shaftB.y * cross.x - cross.y * shaftB.x;
        tB.c1.w = 0.0f;
    } else {
        float ax = (float)fabs((double)shaftB.x);
        float ay = (float)fabs((double)shaftB.y);
        float az = (float)fabs((double)shaftB.z);
        int b1 = (ax <= ay) ? 1 : 0;
        float mn = b1 ? ax : ay;
        int u10 = 2;
        if (az < mn) {
            u10 = (ay < ax) ? 1 : 0;
        }
        float arr[4] = { shaftB.x, shaftB.y, shaftB.z, shaftB.w };
        float perp[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
        perp[b1] = arr[u10];
        perp[u10] = -arr[b1];
        tB.c1.x = perp[0]; tB.c1.y = perp[1]; tB.c1.z = perp[2]; tB.c1.w = perp[3];
        tB.c1.normalize3();
        tB.c2.x = tB.c1.x * shaftB.z - tB.c1.z * shaftB.x;
        tB.c2.y = tB.c1.y * shaftB.x - shaftB.y * tB.c1.x;
        tB.c2.z = tB.c1.z * shaftB.y - tB.c1.y * shaftB.z;
        tB.c2.w = 0.0f;
    }
    tB.trans = pivotB;

    Symbol_LookupStringOffset(atoms.obj, atoms.desc, "basisA", &f);
    XmlPair basisA;
    dst.CopyPair(&basisA);

    Symbol_LookupStringOffset(basisA.obj, basisA.desc, "pivot", &pivotF);
    hkVec4 pivotA = *(hkVec4*)pivotF.ArrayElem16(0);

    Symbol_LookupStringOffset(basisA.obj, basisA.desc, "shaft", &shaftF);
    shaftF.ArrayElem16(0);

    Symbol_LookupStringOffset(basisA.obj, basisA.desc, "BtoAoffsetRotation", &perpF);
    int* srcRot = (int*)perpF.VecStride48(0);
    int rotCopy[12];
    for (int i = 0; i < 12; ++i) {
        rotCopy[i] = srcRot[i];
    }

    hkTransform tA;
    FUN_00b41d70(rotCopy, &tB.c0);
    tA.trans = pivotA;

    XmlPair transformsPair;
    dst.FindOffsetPair(&transformsPair, "transforms");
    XmlPair tmp;
    dst.CopyPair(&tmp);
    Havok_SetLocalTransforms(tmp.obj, &tA, &tB);

    FieldObj motorF, motorPosF;
    Symbol_LookupStringOffset(atoms.obj, atoms.desc, "motor", &motorF);
    int motorFlag = *motorF.IndexDwordPtr(0);
    int motorEnabled = (motorFlag != 0) ? 1 : 0;

    Symbol_LookupStringOffset(atoms.obj, atoms.desc, "motor", &motorF);
    Symbol_LookupStringOffset(atoms.obj, atoms.desc, "motorTargetPosition", &motorPosF);
    void* targetPos = *(void**)motorPosF.IndexDwordPtr(0);
    void* motorVal = *(void**)motorF.ArrayElem4(0);

    XmlPair motorPair;
    dst.FindOffsetPair(&motorPair, "motor");
    XmlPair motorObj;
    dst.CopyPair(&motorObj);
    Serialize_WriteLinMotorState(motorObj.obj, motorEnabled, 0, 0x40, motorVal, targetPos);

    dst.FindOffsetPair(&motorPair, "motor");
    XmlPair* mp = dst.CopyPair(&motorObj);
    Symbol_LookupStringOffset(mp->obj, mp->desc, "motor", &motorF);
    if (*motorF.IndexDwordPtr(0) != 0) {
        dst.FindOffsetPair(&motorPair, "motor");
        mp = dst.CopyPair(&motorObj);
        Symbol_LookupStringOffset(mp->obj, mp->desc, "motor", &motorF);
        int* mt = motorF.IndexDwordPtr(0);
        void* mObj = FUN_00bd9110(mp);
        param_3->OnMotor(*mt, mObj);
    }

    FieldObj fricF;
    Symbol_LookupStringOffset(atoms.obj, atoms.desc, "maxFrictionForce", &fricF);
    void* fricVal = *(void**)fricF.ArrayElem4(0);
    XmlPair fricPair;
    dst.FindOffsetPair(&fricPair, "friction");
    dst.CopyPair(&tmp);
    Physics_SetFrictionParams(tmp.obj, (motorFlag == 0) ? 1 : 0, 0, fricVal);

    dst.FindOffsetPair(&fricPair, "linear");
    dst.CopyPair(&tmp);
    Class_WriteConstraintAttrs(tmp.obj, 0, 3);

    dst.FindOffsetPair(&fricPair, "linear1");
    dst.CopyPair(&tmp);
    Xml_WriteLinearTypeAxis(tmp.obj, 1);

    dst.FindOffsetPair(&fricPair, "linear2");
    dst.CopyPair(&tmp);
    Xml_WriteLinearTypeAxis(tmp.obj, 2);

    FieldObj maxF, minF;
    Symbol_LookupStringOffset(atoms.obj, atoms.desc, "maxLimit", &maxF);
    Symbol_LookupStringOffset(atoms.obj, atoms.desc, "minLimit", &minF);
    void* maxVal = *(void**)maxF.ArrayElem4(0);
    void* minVal = *(void**)minF.ArrayElem4(0);
    dst.FindOffsetPair(&fricPair, "linLimit");
    dst.CopyPair(&tmp);
    Serialize_WriteLinLimitConstraint(tmp.obj, 0, minVal, maxVal);
}
