// STATUS: MATCH - __restrict destination pointers in the two vector-scale loops; the fixed rotation loop counts from -1
// DOES: [Animation] Unpacks one frame of an animation into a pose.
// NAME: AnimPlayer::BuildFramePose
#include <xmmintrin.h>

struct Short4 { short x,y,z,w; };
struct Half4 { unsigned short h[4]; };
struct __declspec(align(16)) Vec4 {
    float x,y,z,w;
    Vec4& operator=(const Vec4& v) {
        x=v.x; y=v.y; z=v.z; w=v.w;
        return *this;
    }
    Vec4 Scaled(float s) const {
        Vec4 r;
        r.x=x*s; r.y=y*s; r.z=z*s; r.w=w*s;
        return r;
    }
};
Vec4 Half_ConvertVec4(const Half4*); // 0x4be950
__forceinline Vec4 Unpack(const Short4& v) {
    Vec4 r;
    r.x=v.x/32767.0; r.y=v.y/32767.0; r.z=v.z/32767.0; r.w=v.w/32767.0;
    return r;
}
struct __declspec(align(16)) Event {
    Vec4 a,b;
    unsigned kind,frame,p0,p1,p2,p3;
    Event& operator=(const Event& e) {
        a=e.a; b=e.b;
        kind=e.kind; frame=e.frame;
        p0=e.p0; p1=e.p1; p2=e.p2; p3=e.p3;
        return *this;
    }
};
struct Pose {
    char pad0[0x20];
    int count;
    char* data;
    unsigned size;
    unsigned offsetQ,offsetT,offsetV,offsetS,offsetE;
    Pose& operator=(const Pose&); // 0x471220
};
struct Clip {
    char pad0[0x24]; char* data;
    unsigned size;
    int countQ,countT,countV,countS;
    unsigned stride;
    unsigned offsetQ,offsetT,offsetV,offsetS;
    int fixedQ,fixedT,fixedV,fixedS;
    unsigned offsetFixedQ,offsetFixedT,offsetFixedV,offsetFixedS;
    char pad70[0x20];
    unsigned indicesQ,indicesT,indicesV,indicesS;
    unsigned indicesFixedQ,indicesFixedT,indicesFixedV,indicesFixedS;
    int events; unsigned offsetEvents;
    bool alternate;
};
struct Defaults { char pad0[0x40]; Pose *base,*alt; };
struct Params {
    unsigned first;
    bool blend;
    char pad5[7];
    unsigned second;
    bool apply;
    char pad11[3];
    void* transform;
};
struct Track { Clip* clip; Params* params; };
struct __declspec(align(8)) HandleEntry { Defaults* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<bool pre> __forceinline Defaults* Resolve(const unsigned& h) {
    volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
    Defaults* obj = p->obj;
    unsigned tag = p->tag;
    volatile HandleEntry entry;
    unsigned value;
    if (pre) value=h;
    entry.obj = obj;
    if (!pre) value=h;
    entry.tag = tag;
    unsigned __int64 a = entry.tag, b = value;
    if (a == b) return entry.obj;
    return 0;
}
extern const float g_zero;
struct Animator {
    Track tracks[2];
    char pad10[0x20];
    float rate,scale;
    void Skin_BlendVertexTransforms(int,Pose*,Pose*); // 0x4bfa50
    void Mat4_MultiplyTransforms(int,Pose*,void*); // 0x4c4340
    Pose* Mesh_ProcessTriangleBatch(Pose*,Pose*,unsigned,int,bool,bool,unsigned);
};

// FUNCTION: 004c5c20
Pose* Animator::Mesh_ProcessTriangleBatch(Pose* out,Pose* tmp,unsigned frame,int index,
                                         bool apply,bool events,unsigned last) {
    Params* params=tracks[index].params;
    Defaults* defaults=Resolve<false>(params->first);
    Defaults* secondary=Resolve<true>(params->second);
    Clip* clip=tracks[index].clip;
    Pose* reference=clip->alternate ? defaults->alt : defaults->base;
    float factor=rate>=g_zero ? -scale : scale;
    *out=*reference;
    const char* block=clip->data+clip->stride*frame;
    _mm_prefetch(block,_MM_HINT_NTA);
    _mm_prefetch(clip->data+clip->indicesQ,_MM_HINT_NTA);
    Vec4* q=(Vec4*)(out->data+out->offsetQ);
    Vec4* t=(Vec4*)(out->data+out->offsetT);
    Vec4* v=(Vec4*)(out->data+out->offsetV);
    float* s=(float*)(out->data+out->offsetS);
    Event* e=(Event*)(out->data+out->offsetE);

    // Per-frame tracks
    {
        const Short4* values=(const Short4*)(block+clip->offsetQ);
        const unsigned short* indices=(const unsigned short*)(clip->data+clip->indicesQ);
        for (int i=0; i<clip->countQ; i+=16) {
            _mm_prefetch((const char*)(values+16),_MM_HINT_NTA);
            _mm_prefetch((const char*)(indices+16),_MM_HINT_NTA);
            for (int j=2; j<18; j+=4) {
                q[indices[j-2]]=Unpack(values[j-2]);
                q[indices[j-1]]=Unpack(values[j-1]);
                q[indices[j]]=Unpack(values[j]);
                q[indices[j+1]]=Unpack(values[j+1]);
            }
            values+=16; indices+=16;
        }
    }
    {
        const Half4* values=(const Half4*)(block+clip->offsetT);
        const unsigned short* indices=(const unsigned short*)(clip->data+clip->indicesT);
        for (int i=0; i<clip->countT; i+=16) {
            _mm_prefetch((const char*)(values+16),_MM_HINT_NTA);
            _mm_prefetch((const char*)(indices+16),_MM_HINT_NTA);
            for (int j=2; j<18; j+=4) {
                Vec4 vec0=Half_ConvertVec4(values+j-2);
                t[indices[j-2]]=vec0;
                Vec4 vec1=Half_ConvertVec4(values+j-1);
                t[indices[j-1]]=vec1;
                Vec4 vec2=Half_ConvertVec4(values+j);
                t[indices[j]]=vec2;
                Vec4 vec3=Half_ConvertVec4(values+j+1);
                t[indices[j+1]]=vec3;
            }
            values+=16; indices+=16;
        }
    }
    {
        const Half4* values=(const Half4*)(block+clip->offsetV);
        const unsigned short* indices=(const unsigned short*)(clip->data+clip->indicesV);
        for (int i=0; i<clip->countV; i+=16) {
            _mm_prefetch((const char*)(values+16),_MM_HINT_NTA);
            _mm_prefetch((const char*)(indices+16),_MM_HINT_NTA);
            for (int j=2; j<18; j+=4) {
                Vec4 item0=Half_ConvertVec4(values+j-2);
                Vec4 tmp0=item0.Scaled(factor);
                Vec4* __restrict d0=&v[indices[j-2]];
                item0=tmp0;
                *d0=tmp0;
                Vec4 item1=Half_ConvertVec4(values+j-1);
                Vec4 tmp1=item1.Scaled(factor);
                Vec4* __restrict d1=&v[indices[j-1]];
                item1=tmp1;
                *d1=tmp1;
                Vec4 item2=Half_ConvertVec4(values+j);
                Vec4 tmp2=item2.Scaled(factor);
                Vec4* __restrict d2=&v[indices[j]];
                item2=tmp2;
                *d2=tmp2;
                Vec4 item3=Half_ConvertVec4(values+j+1);
                Vec4 tmp3=item3.Scaled(factor);
                Vec4* __restrict d3=&v[indices[j+1]];
                item3=tmp3;
                *d3=tmp3;
            }
            values+=16; indices+=16;
        }
    }
    {
        const float* values=(const float*)(block+clip->offsetS);
        const unsigned short* indices=(const unsigned short*)(clip->data+clip->indicesS);
        for (int i=0; i<clip->countS; i+=32) {
            _mm_prefetch((const char*)(values+32),_MM_HINT_NTA);
            _mm_prefetch((const char*)(indices+32),_MM_HINT_NTA);
            for (int j=2; j<34; j+=4) {
                s[indices[j-2]]=values[j-2];
                s[indices[j-1]]=values[j-1];
                s[indices[j]]=values[j];
                s[indices[j+1]]=values[j+1];
            }
            values+=32; indices+=32;
        }
    }
    // Constant tracks
    {
        const Short4* values=(const Short4*)(clip->data+clip->offsetFixedQ);
        const unsigned short* indices=(const unsigned short*)(clip->data+clip->indicesFixedQ);
        for (int i=0; i<clip->fixedQ; i+=16) {
            _mm_prefetch((const char*)(indices+16),_MM_HINT_NTA);
            _mm_prefetch((const char*)(values+16),_MM_HINT_NTA);
            for (int j=-1; j<15; j+=4) {
                unsigned k0=indices[j+1];
                unsigned k1=indices[j+2];
                unsigned k2=indices[j+3];
                unsigned k3=indices[j+4];
                q[k0]=Unpack(values[j+1]);
                q[k1]=Unpack(values[j+2]);
                q[k2]=Unpack(values[j+3]);
                q[k3]=Unpack(values[j+4]);
            }
            values+=16; indices+=16;
        }
    }
    {
        const Half4* values=(const Half4*)(clip->data+clip->offsetFixedT);
        const unsigned short* indices=(const unsigned short*)(clip->data+clip->indicesFixedT);
        for (int i=0; i<clip->fixedT; i+=16) {
            _mm_prefetch((const char*)(values+16),_MM_HINT_NTA);
            _mm_prefetch((const char*)(indices+16),_MM_HINT_NTA);
            for (int j=2; j<18; j+=4) {
                Vec4 vec0=Half_ConvertVec4(values+j-2);
                t[indices[j-2]]=vec0;
                Vec4 vec1=Half_ConvertVec4(values+j-1);
                t[indices[j-1]]=vec1;
                Vec4 vec2=Half_ConvertVec4(values+j);
                t[indices[j]]=vec2;
                Vec4 vec3=Half_ConvertVec4(values+j+1);
                t[indices[j+1]]=vec3;
            }
            values+=16; indices+=16;
        }
    }
    {
        const Half4* values=(const Half4*)(clip->data+clip->offsetFixedV);
        const unsigned short* indices=(const unsigned short*)(clip->data+clip->indicesFixedV);
        for (int i=0; i<clip->fixedV; i+=16) {
            _mm_prefetch((const char*)(values+16),_MM_HINT_NTA);
            _mm_prefetch((const char*)(indices+16),_MM_HINT_NTA);
            for (int j=2; j<18; j+=4) {
                Vec4 item0=Half_ConvertVec4(values+j-2);
                Vec4 tmp0=item0.Scaled(factor);
                Vec4* __restrict d0=&v[indices[j-2]];
                item0=tmp0;
                *d0=tmp0;
                Vec4 item1=Half_ConvertVec4(values+j-1);
                Vec4 tmp1=item1.Scaled(factor);
                Vec4* __restrict d1=&v[indices[j-1]];
                item1=tmp1;
                *d1=tmp1;
                Vec4 item2=Half_ConvertVec4(values+j);
                Vec4 tmp2=item2.Scaled(factor);
                Vec4* __restrict d2=&v[indices[j]];
                item2=tmp2;
                *d2=tmp2;
                Vec4 item3=Half_ConvertVec4(values+j+1);
                Vec4 tmp3=item3.Scaled(factor);
                Vec4* __restrict d3=&v[indices[j+1]];
                item3=tmp3;
                *d3=tmp3;
            }
            values+=16; indices+=16;
        }
    }
    {
        const float* values=(const float*)(clip->data+clip->offsetFixedS);
        const unsigned short* indices=(const unsigned short*)(clip->data+clip->indicesFixedS);
        for (int i=0; i<clip->fixedS; i+=32) {
            _mm_prefetch((const char*)(values+32),_MM_HINT_NTA);
            _mm_prefetch((const char*)(indices+32),_MM_HINT_NTA);
            for (int j=2; j<34; j+=4) {
                s[indices[j-2]]=values[j-2];
                s[indices[j-1]]=values[j-1];
                s[indices[j]]=values[j];
                s[indices[j+1]]=values[j+1];
            }
            values+=32; indices+=32;
        }
    }

    if (events && last!=frame) {
        const Event* list=(const Event*)(clip->data+clip->offsetEvents);
        if (rate>0.0f) {
            unsigned f=last;
            last=frame;
            frame=f;
        }
        int i=0;
        if (last<frame) {
            for (;i<clip->events-2;i+=2) {
                _mm_prefetch((const char*)(list+i+2),_MM_HINT_NTA);
                if (list[i].frame>last && list[i].frame<=frame) {
                    e[out->count]=list[i];
                    ++out->count;
                }
                if (list[i+1].frame>last && list[i+1].frame<=frame) {
                    e[out->count]=list[i+1];
                    ++out->count;
                }
            }
            for (;i<clip->events;++i) {
                if (list[i].frame>last && list[i].frame<=frame) {
                    e[out->count]=list[i];
                    ++out->count;
                }
            }
        } else {
            for (;i<clip->events;i+=2) {
                _mm_prefetch((const char*)(list+i+2),_MM_HINT_NTA);
                if (list[i].frame<=frame || list[i].frame>last) {
                    e[out->count]=list[i];
                    ++out->count;
                }
                if (list[i+1].frame<=frame || list[i+1].frame>last) {
                    e[out->count]=list[i+1];
                    ++out->count;
                }
            }
            for (;i<clip->events;++i) {
                if (list[i].frame>last && list[i].frame<=frame) {
                    e[out->count]=list[i];
                    ++out->count;
                }
            }
        }
    }
    if (params->blend) {
        if (clip->alternate) *tmp=*secondary->alt;
        else *tmp=*secondary->base;
        Skin_BlendVertexTransforms(index,out,tmp);
        out=tmp;
    }
    if (params->apply && apply)
        Mat4_MultiplyTransforms(index,out,params->transform);
    return out;
}
