// STATUS: 98.0% Real size 7913 (TSV 7886). Same instruction count, 19 rows differ: factor*x operand role in the V loop (3 of 4 elements), one load order in the prologue, one SIB order at the T loop head.
#include <xmmintrin.h>
__forceinline float Pad(float a){ float q = a; return q; }
template<class T> inline T Tn(T x){ return x ? x : x; }

struct Short4 { short x,y,z,w; };
struct Half4 { unsigned short h[4]; };
struct __declspec(align(16)) Vec4 {
    float x,y,z,w;
    Vec4() {}
    explicit Vec4(float f) { x=y=z=w=f; }
    Vec4(float a,float b,float c,float d):x(a),y(b),z(c),w(d) {}
    Vec4& operator=(const Vec4& v) {
        x=v.x; y=v.y; z=v.z; w=v.w;
        return *this;
    }
    Vec4 ScaledL(const Vec4& s) const {
        Vec4 r;
        r=s;
        for (int i=0;i<4;i++) (&r.x)[i]*=(&x)[i];
        return r;
    }
    Vec4 ScaledD(const Vec4& s) const {
        Vec4 r;
        r.x=x*s.x; r.y=y*s.y; r.z=z*s.z; r.w=w*s.w;
        return r;
    }
    void operator*=(const Vec4& s) { Vec4 r; r=s; for(int i=0;i<4;i++)(&r.x)[i]*=(&x)[i]; *this=r; }
    Vec4 Scaled(const Vec4& s) const {
        Vec4 r;
        r=s;
        r.x*=x; r.y*=y; r.z*=z; r.w*=w;
        return r;
    }
};
Vec4 Half_ConvertVec4(const Half4*); // 0x4be950
    __forceinline Vec4 Vec4_ComponentMul(const Vec4& a,const Vec4& b){ Vec4 r; r=a; r.x*=b.x;r.y*=b.y;r.z*=b.z;r.w*=b.w; return r; }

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

struct DefaultRef { unsigned id; Defaults* Get(); }; // 0x47c910
struct Params {
    DefaultRef first;
    bool blend;
    char pad5[7];
    DefaultRef second;
    bool apply;
    char pad11[3];
    void* transform;
};
struct Track { Clip* clip; Params* params; };
extern const float g_one;
float Select_ByFloatSign(float,float,float);         // 0x4be3b0
float w_floor(float);                                // 0x488570
void Quat_LerpNormalize(const Vec4&,const Vec4&,Vec4&,
                        const Vec4&,const Vec4&,Vec4&,
                        const Vec4&,const Vec4&,Vec4&,
                        const Vec4&,const Vec4&,Vec4&,
                        const Vec4&);                // 0x4c0360

__forceinline Vec4 Blend(const Vec4& a,const Vec4& b,float w) {
    Vec4 r; for(int i=0;i<4;i++)(&r.x)[i]=(&b.x)[i]*w + (&a.x)[i]*(g_one-w); return r;
}

struct Animator {
    Track tracks[2];
    int numTracks;
    unsigned pad14;
    float previous[2];
    char pad20[8];
    int explicitFrame;
    float time,rate,scale,pad38,duration,interval,frequency;
    int frameCount;
    void Skin_BlendVertexTransforms(int,Pose*,Pose*); // 0x4bfa50
    void Mat4_MultiplyTransforms(int,Pose*,void*); // 0x4c4340
    Pose* SampleFrame(Pose*,Pose*,int,bool); // 0x4c7060
    Pose* FUN_004c7090(Pose*,Pose*,int,bool,unsigned);
};

// FUNCTION: 004c7090
Pose* Animator::FUN_004c7090(Pose* out,Pose* tmp,int index,bool apply,unsigned) {
    if (index >= numTracks) return 0;
    Params* params = tracks[index].params;
    if (!params || !tracks[index].clip) return 0;
    Defaults* defaults = params->first.Get();
    Defaults* secondary = params->second.Get();
    if (!defaults || !secondary) return 0;
    if (explicitFrame != -1) return SampleFrame(out,tmp,index,apply);
    Clip* clip = tracks[index].clip;
    Pose* reference = clip->alternate ? defaults->alt : defaults->base;
    float speed = rate;
    float current = Select_ByFloatSign(speed,duration-time,time);
    float maximum = (float)frameCount * interval;
    if (current > maximum) current = maximum;
    Vec4 factor; factor.w=Select_ByFloatSign(speed,-scale,scale); for(int i=2;i>=0;i--)(&factor.x)[i]=factor.w;
    *out = *reference;
    float hz = frequency;
    float f = w_floor((float)(hz*current));
    float prev = w_floor((float)(hz*(&previous[0])[index]));
    previous[index] = current;
    unsigned frame = (unsigned)f;
    unsigned next = (unsigned)(float)(f+1.0);
    unsigned last = (unsigned)prev;
    if (frame > (unsigned)(frameCount-1)) frame = frameCount-1;
    if (next > (unsigned)(frameCount-1)) next = frameCount-1;
    if (last > (unsigned)(frameCount-1)) last = frameCount-1;
    const char* block = clip->data + clip->stride*frame;
    const char* following = clip->data + clip->stride*next;
    _mm_prefetch(following,_MM_HINT_NTA);
    _mm_prefetch(clip->data+clip->indicesQ,_MM_HINT_NTA);
    _mm_prefetch(block,_MM_HINT_NTA);
    Vec4* q=(Vec4*)(out->data+out->offsetQ);
    Vec4* t=(Vec4*)(out->data+out->offsetT);
    Vec4* v=(Vec4*)(out->data+out->offsetV);
    float* s=(float*)(out->data+out->offsetS);
    Event* e=(Event*)(out->data+out->offsetE);

    float weight = (current - interval*f)*frequency;
    if (weight < 0.0f) weight=0.0f;
    else if (weight > 1.0f) weight=1.0f;

    // Interpolate neighboring keyframes in groups of four. The inner
    // index picks an element within each group to use as the base.
    {
        const Short4* a=(const Short4*)(block+clip->offsetQ);
        const Short4* b=(const Short4*)(following+clip->offsetQ);
        const unsigned short* indices=(const unsigned short*)(clip->data+clip->indicesQ);
        Vec4 weights(weight);
        for (int i=0; i<clip->countQ; i+=16) {
            _mm_prefetch((const char*)(a+i+16),_MM_HINT_NTA);
            _mm_prefetch((const char*)(b+i+16),_MM_HINT_NTA);
            _mm_prefetch((const char*)(indices+i+16),_MM_HINT_NTA);
            for (int j=0; j<16; j+=4) {
                int k0=i+j,k1=i+j+1,k2=i+j+2,k3=i+j+3;
                Vec4 a0=Unpack(a[k0]);
                Vec4 a1=Unpack(a[k1]);
                Vec4 a2=Unpack(a[k2]);
                Vec4 a3=Unpack(a[k3]);
                Vec4 b0=Unpack(b[k0]);
                Vec4 b1=Unpack(b[k1]);
                Vec4 b2=Unpack(b[k2]);
                Vec4 b3=Unpack(b[k3]);
                Quat_LerpNormalize(a0,b0,q[indices[k0]],
                                   a1,b1,q[indices[k1]],
                                   a2,b2,q[indices[k2]],
                                   a3,b3,q[indices[k3]],
                                   weights);
            }
        }
    }
    {
        const Half4* a=(const Half4*)(block+clip->offsetT);
        const Half4* b=(const Half4*)(following+clip->offsetT);
        const unsigned short* indices=(const unsigned short*)(clip->data+clip->indicesT);
        for (int i=0; i<clip->countT; i+=16) {
            _mm_prefetch((const char*)(a+i+16),_MM_HINT_NTA);
            _mm_prefetch((const char*)(b+i+16),_MM_HINT_NTA);
            _mm_prefetch((const char*)(indices+i+16),_MM_HINT_NTA);
            for (int j=0; j<16; j+=4) {
                int k0=i+j,k1=i+j+1,k2=i+j+2,k3=i+j+3;
                Vec4 a0=Half_ConvertVec4(a+k0);
                Vec4 b0=Half_ConvertVec4(b+k0);
                t[indices[k0]]=Blend(a0,b0,weight);
                Vec4 a1=Half_ConvertVec4(a+k1);
                Vec4 b1=Half_ConvertVec4(b+k1);
                t[indices[k1]]=Blend(a1,b1,weight);
                Vec4 a2=Half_ConvertVec4(a+k2);
                Vec4 b2=Half_ConvertVec4(b+k2);
                t[indices[k2]]=Blend(a2,b2,weight);
                Vec4 a3=Half_ConvertVec4(a+k3);
                Vec4 b3=Half_ConvertVec4(b+k3);
                t[indices[k3]]=Blend(a3,b3,weight);
            }
        }
    }
    {
        const Half4* a=(const Half4*)(block+clip->offsetV);
        const Half4* b=(const Half4*)(following+clip->offsetV);
        const unsigned short* indices=(const unsigned short*)(clip->data+clip->indicesV);
        for (int i=0; i<clip->countV; i+=16) {
            _mm_prefetch((const char*)(a+i+16),_MM_HINT_NTA);
            _mm_prefetch((const char*)(b+i+16),_MM_HINT_NTA);
            _mm_prefetch((const char*)(indices+i+16),_MM_HINT_NTA);
            for (int j=0; j<16; j+=4) {
                int k0=i+j,k1=i+j+1,k2=i+j+2,k3=i+j+3;
                Vec4 a0=Half_ConvertVec4(a+k0);
                Vec4 b0=Half_ConvertVec4(b+k0);
                v[indices[k0]]=Vec4_ComponentMul(Blend(a0,b0,weight),factor);
                Vec4 a1=Half_ConvertVec4(a+k1);
                Vec4 b1=Half_ConvertVec4(b+k1);
                v[indices[k1]]=Vec4_ComponentMul(Blend(a1,b1,weight),factor);
                Vec4 a2=Half_ConvertVec4(a+k2);
                Vec4 b2=Half_ConvertVec4(b+k2);
                v[indices[k2]]=Vec4_ComponentMul(Blend(a2,b2,weight),factor);
                Vec4 a3=Half_ConvertVec4(a+k3);
                Vec4 b3=Half_ConvertVec4(b+k3);
                v[indices[k3]]=Vec4_ComponentMul(Blend(a3,b3,weight),factor);
            }
        }
    }
    {
        const float* a=(const float*)(block+clip->offsetS);
        const float* b=(const float*)(following+clip->offsetS);
        const unsigned short* indices=(const unsigned short*)(clip->data+clip->indicesS);
        for (int i=0; i<clip->countS; i+=32) {
            _mm_prefetch((const char*)(a+i+32),_MM_HINT_NTA);
            _mm_prefetch((const char*)(b+i+32),_MM_HINT_NTA);
            _mm_prefetch((const char*)(indices+i+32),_MM_HINT_NTA);
            for (int j=0; j<32; j+=4) {
                int k0=i+j,k1=i+j+1,k2=i+j+2,k3=i+j+3;
                s[indices[k0]]=(g_one-weight)*a[k0] + b[k0]*weight;
                s[indices[k1]]=(g_one-weight)*a[k1] + b[k1]*weight;
                s[indices[k2]]=(g_one-weight)*a[k2] + b[k2]*weight;
                s[indices[k3]]=(g_one-weight)*a[k3] + b[k3]*weight;
            }
        }
    }

    // Constant tracks
    {
        const Short4* values=(const Short4*)(clip->data+clip->offsetFixedQ);
        const unsigned short* indices=(const unsigned short*)(clip->data+clip->indicesFixedQ);
        _mm_prefetch((const char*)indices,_MM_HINT_NTA);
        _mm_prefetch((const char*)values,_MM_HINT_NTA);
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
                // The scaled values are written to both the local and the pose.
                Vec4 item0=Half_ConvertVec4(values+j-2);
                item0*=factor; Vec4* __restrict d0=&v[indices[j-2]]; *d0=item0;
                Vec4 item1=Half_ConvertVec4(values+j-1);
                item1*=factor; Vec4* __restrict d1=&v[indices[j-1]]; *d1=item1;
                Vec4 item2=Half_ConvertVec4(values+j);
                item2*=factor; Vec4* __restrict d2=&v[indices[j]]; *d2=item2;
                Vec4 item3=Half_ConvertVec4(values+j+1);
                item3*=factor; Vec4* __restrict d3=&v[indices[j+1]]; *d3=item3;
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

    if (last!=frame) {
        const Event* list=(const Event*)(clip->data+clip->offsetEvents);
        if (rate>0.0f) {
            unsigned f=last;
            last=frame;
            frame=f;
        }
        int i=0;
        if (last<frame) {
            for (;i<clip->events-2;i+=2) {
                _mm_prefetch((const char*)(list+i+2),_MM_HINT_T0);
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
            for (;i<clip->events-2;i+=2) {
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
                if (list[i].frame<=frame || list[i].frame>last) {
                    e[out->count]=list[i];
                    ++out->count;
                }
            }
        }
    }
    if (params->blend) {
        Skin_BlendVertexTransforms(index,out,tmp);
        out=tmp;
    }
    if (params->apply && apply)
        Mat4_MultiplyTransforms(index,out,params->transform);
    return out;
}
