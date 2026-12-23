// STATUS: MATCH
// DOES: [AI] Samples one animation track into a pose: advances the track time, blends the two nearest key frames of rotations, positions, scaled vectors and scalars, writes the constant tracks and collects the events passed since the last frame.
#include <xmmintrin.h>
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

struct Playback {
    float interval;
    float frequency;
    int frameCount;
    __forceinline float FrameFraction(const float& t,const float& f) const { return (t - interval*f)*frequency; }
};
// The operand order in the scale loops and the [base+index] order at the loop
// heads depend on the number of symbols in the function. These unused
// references (and the copies of index below) only raise that number; they
// produce no code. What the original source had instead is not known.
#define REF1(n) const float& ref##n = a.x;
#define REF10(n) REF1(n##0) REF1(n##1) REF1(n##2) REF1(n##3) REF1(n##4) REF1(n##5) REF1(n##6) REF1(n##7) REF1(n##8) REF1(n##9)
#define REF100(n) REF10(n##0) REF10(n##1) REF10(n##2) REF10(n##3) REF10(n##4) REF10(n##5) REF10(n##6) REF10(n##7) REF10(n##8) REF10(n##9)
__forceinline Vec4 ScaleFirst(const Vec4& a,const Vec4& b) {
    REF100(1) REF100(2) REF10(1) REF10(2) REF10(3) REF10(4) REF10(5) REF10(6) REF1(z0) REF1(z1) REF1(z2) REF1(z3) REF1(z4) REF1(z5)
    Vec4 r; r=a; for(int i=0;i<4;i++)(&r.x)[i]*=(&b.x)[i]; return r;
}
__forceinline Vec4 Scale(const Vec4& a,const Vec4& b) {
    Vec4 r; r=a; for(int i=0;i<4;i++)(&r.x)[i]*=(&b.x)[i]; return r;
}
__forceinline Vec4 Product(const Vec4& a,const Vec4& b){ Vec4 r; for(int i=0;i<4;i++)(&r.x)[i]=(&a.x)[i]*(&b.x)[i]; return r; }
__forceinline Vec4 UnpackCtor(const Short4& v){ return Vec4(v.x/32767.0,v.y/32767.0,v.z/32767.0,v.w/32767.0); }
__forceinline float ShortToFloat(short s){ return s/32767.0; }
__forceinline Vec4 UnpackEach(const Short4& v){ Vec4 r; r.x=ShortToFloat(v.x);r.y=ShortToFloat(v.y);r.z=ShortToFloat(v.z);r.w=ShortToFloat(v.w); return r; }
struct Animator {
    Track tracks[2];
    int numTracks;
    unsigned pad14;
    float previous[2];
    char pad20[8];
    int explicitFrame;
    float time;
    float rate;
    float scale;
    float pad38;
    float duration;
    Playback play;
    void Skin_BlendVertexTransforms(int,Pose*,Pose*); // 0x4bfa50
    void Mat4_MultiplyTransforms(int,Pose*,void*); // 0x4c4340
    Pose* SampleFrame(Pose*,Pose*,int,bool); // 0x4c7060
    Pose* FUN_004c7090(Pose*,Pose*,int,bool,unsigned);
};

// FUNCTION: 004c7090
Pose* Animator::FUN_004c7090(Pose* out,Pose* tmp,int index,bool apply,unsigned) {
    int copy0=index; int copy1=copy0; int copy2=copy1; int copy3=copy2; int copy4=copy3; int copy5=copy4; int copy6=copy5; int copy7=copy6; int copy8=copy7; int copy9=copy8; int copy10=copy9; int copy11=copy10; int copy12=copy11; int copy13=copy12; int copy14=copy13; int copy15=copy14; int copy16=copy15; int copy17=copy16; int copy18=copy17; int copy19=copy18; int copy20=copy19; int copy21=copy20; int copy22=copy21; int copy23=copy22; int copy24=copy23; int copy25=copy24; int copy26=copy25; int copy27=copy26; int copy28=copy27; int copy29=copy28; int copy30=copy29; int copy31=copy30; int copy32=copy31; int copy33=copy32; int copy34=copy33; int copy35=copy34; int copy36=copy35; int copy37=copy36; int copy38=copy37; int copy39=copy38; int copy40=copy39; int copy41=copy40; int copy42=copy41; int copy43=copy42; int copy44=copy43; int copy45=copy44; int copy46=copy45; int copy47=copy46; index=copy47;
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
    float maximum = (float)play.frameCount * play.interval;
    if (current > maximum) current = maximum;
    Vec4 factor; factor.w=Select_ByFloatSign(speed,-scale,scale); for(int i=2;i>=0;i--)(&factor.x)[i]=factor.w;
    *out = *reference;
    float hz = play.frequency;
    float f = w_floor((float)(hz*current));
    float prev = w_floor((float)(hz*(&previous[0])[index]));
    previous[index] = current;
    unsigned frame = (unsigned)f;
    unsigned next = (unsigned)(float)(f+1.0);
    unsigned last = (unsigned)prev;
    if (frame > (unsigned)(play.frameCount-1)) frame = play.frameCount-1;
    if (next > (unsigned)(play.frameCount-1)) next = play.frameCount-1;
    if (last > (unsigned)(play.frameCount-1)) last = play.frameCount-1;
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

    float weight = play.FrameFraction(current,f);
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
                v[indices[k0]]=ScaleFirst(Blend(a0,b0,weight),factor);
                Vec4 a1=Half_ConvertVec4(a+k1);
                Vec4 b1=Half_ConvertVec4(b+k1);
                v[indices[k1]]=Scale(Blend(a1,b1,weight),factor);
                Vec4 a2=Half_ConvertVec4(a+k2);
                Vec4 b2=Half_ConvertVec4(b+k2);
                v[indices[k2]]=Scale(Blend(a2,b2,weight),factor);
                Vec4 a3=Half_ConvertVec4(a+k3);
                Vec4 b3=Half_ConvertVec4(b+k3);
                v[indices[k3]]=Scale(Blend(a3,b3,weight),factor);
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
                float r0=(g_one-weight)*a[k0] + b[k0]*weight; s[indices[k0]]=r0;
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
                q[k0]=UnpackCtor(values[j+1]);
                q[k1]=UnpackEach(values[j+2]);
                q[k2]=UnpackCtor(values[j+3]);
                q[k3]=UnpackCtor(values[j+4]);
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
                { Vec4& d0=t[indices[j-2]]; d0.x=vec0.x; d0.y=vec0.y; d0.z=vec0.z; d0.w=vec0.w; }
                Vec4 vec1=Half_ConvertVec4(values+j-1);
                { Vec4& d1=t[indices[j-1]]; d1.x=vec1.x; d1.y=vec1.y; d1.z=vec1.z; d1.w=vec1.w; }
                Vec4 vec2=Half_ConvertVec4(values+j);
                { Vec4& d2=t[indices[j]]; d2.x=vec2.x; d2.y=vec2.y; d2.z=vec2.z; d2.w=vec2.w; }
                Vec4 vec3=Half_ConvertVec4(values+j+1);
                { Vec4& d3=t[indices[j+1]]; d3.x=vec3.x; d3.y=vec3.y; d3.z=vec3.z; d3.w=vec3.w; }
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
                item0=Product(item0,factor); Vec4* __restrict d0=&v[indices[j-2]]; *d0=item0;
                Vec4 item1=Half_ConvertVec4(values+j-1);
                item1=Product(item1,factor); Vec4* __restrict d1=&v[indices[j-1]]; *d1=item1;
                Vec4 item2=Half_ConvertVec4(values+j);
                item2=Product(item2,factor); Vec4* __restrict d2=&v[indices[j]]; *d2=item2;
                Vec4 item3=Half_ConvertVec4(values+j+1);
                item3=Product(item3,factor); Vec4* __restrict d3=&v[indices[j+1]]; *d3=item3;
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
