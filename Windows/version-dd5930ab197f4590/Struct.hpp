#pragma once

#include <cstdint>
#include <cstddef>
#include <memory>
#include <string>
#include <vector>

#define UDATA_METATABLE_ENC   LuaVMValue1
#define TSTRING_HASH_ENC      LuaVMValue1
#define CLOSURE_CONT_ENC      LuaVMValue2
#define PROTO_LINEINFO_ENC    LuaVMValue2
#define PROTO_ABSLINEINFO_ENC LuaVMValue2
#define PROTO_DEBUGNAME_ENC   LuaVMValue4
#define PROTO_SOURCE_ENC      LuaVMValue3
#define PROTO_USERDATA_ENC    LuaVMValue2
#define PROTO_LOCVARS_ENC     LuaVMValue1
#define PROTO_TYPEINFO_ENC    LuaVMValue4
#define PROTO_UPVALUES_ENC    LuaVMValue1
#define PROTO_DEBUGINSN_ENC   LuaVMValue4
#define LSTATE_STACKSIZE_ENC  LuaVMValue3

#define CommonHeader \
     uint8_t tt; uint8_t memcat; uint8_t marked

struct lua_Debug
{
    const char* short_src; // 0000
    const char* what; // 0008
    const char* name; // 0016
    const char* source; // 0024
    int bytecodeid; // 0032
    int currentline; // 0036
    int linedefined; // 0040
    int protoid; // 0044
    void* userdata; // 0048
    unsigned char nupvals; // 0056
    char isvararg; // 0057
    unsigned char nparams; // 0058
    char ssbuf[LUA_IDSIZE]; // 0059
};

struct lua_Callbacks
{
    void* userdata; // 0000
    void (*onfree)(lua_State* L, void* block); // 0008
    void (*preresume)(lua_State* L); // 0016
    void (*postresume)(lua_State* L); // 0024
    void (*interrupt)(lua_State* L, int gc); // 0032
    int16_t (*useratom)(lua_State* L, const char* s, size_t l); // 0040
    void (*debuginterrupt)(lua_State* L, lua_Debug* ar); // 0048
    void (*debugstep)(lua_State* L, lua_Debug* ar); // 0056
    void (*panic)(lua_State* L, int errcode); // 0064
    void (*debugbreak)(lua_State* L, lua_Debug* ar); // 0072
    void (*userfinalizer)(lua_State* L, lua_State* co); // 0080
    void (*debugprotectederror)(lua_State* L); // 0088
    void (*userthread)(lua_State* LP, lua_State* L); // 0096
    void (*onallocate)(lua_State* L, void* block, size_t osize, size_t nsize, uint8_t memcat, int tt, int tag); // 0104
};
typedef struct lua_Callbacks lua_Callbacks;

typedef struct stringtable
{
    int size; // 0000
    uint32_t saltmult; // 0004
    TString** hash; // 0008
    uint32_t nuse; // 0016
    uint8_t hashshift; // 0020
    uint32_t saltadd; // 0024
} stringtable;

typedef struct CallInfo
{
    StkId base; // 0000
    StkId func; // 0008
    StkId top; // 0016
    Proto* p; // 0024
    union
    {
        const Instruction* savedpc; // 0032
        int errfunc; // 0032
    }; // 0032
    int nresults; // 0040
    unsigned int flags; // 0044
} CallInfo;

struct lua_Page
{
    lua_Page* listprev; // 0000
    lua_Page* listnext; // 0008
    lua_Page* prev; // 0016
    lua_Page* next; // 0024
    int pageSize; // 0032
    int blockSize; // 0036
    void* freeList; // 0040
    int freeNext; // 0048
    int busyBlocks; // 0052
    int flags; // 0056
    char padding[sizeof(void*) == 8 ? 4 : 8]; // 0060
    union
    {
        char data[1]; // 0064
        char* dataptr; // 0064
    }; // 0064
};

typedef struct TString
{
    CommonHeader; // 0000
    uint16_t reserved; // 0004
    int16_t atom; // 0006
    TString* next; // 0008
    TSTRING_HASH_ENC<unsigned int> hash; // 0016
    unsigned int len; // 0020
    char data[1]; // 0024
} TString;

typedef struct LuaTable
{
    CommonHeader; // 0000
    uint8_t safeenv; // 0003
    uint8_t lsizenode; // 0004
    uint8_t nodemask8; // 0005
    uint8_t readonly; // 0006
    uint8_t tmcache; // 0007
    int sizearray; // 0008
    union
    {
        int lastfree; // 0012
        int aboundary; // 0012
    }; // 0012
    struct LuaTable* metatable; // 0016
    GCObject* gclist; // 0024
    LuaNode* node; // 0032
    TValue* array; // 0040
} LuaTable;

typedef struct Closure
{
    CommonHeader; // 0000
    uint8_t stacksize; // 0003
    uint8_t preload; // 0004
    uint8_t isC; // 0005
    uint8_t nupvalues; // 0006
    GCObject* gclist; // 0008
    struct LuaTable* env; // 0016
    union
    {
        struct
        {
            TString* debugname; // 0024
            CLOSURE_CONT_ENC<lua_Continuation> cont; // 0032
            lua_CFunction f; // 0040
            TValue upvals[1]; // 0048
        } c;
        struct
        {
            struct Proto* p; // 0024
            TValue uprefs[1]; // 0032
        } l;
    }; // 0024
} Closure;

typedef struct Proto
{
    CommonHeader; // 0000
    uint8_t is_vararg; // 0003
    uint8_t maxstacksize; // 0004
    uint8_t nups; // 0005
    uint8_t flags; // 0006
    uint8_t numparams; // 0007
    void* execdata; // 0008
    uintptr_t exectarget; // 0016
    struct Proto** p; // 0024
    PROTO_LINEINFO_ENC<uint8_t*> lineinfo; // 0032
    uint32_t execcount; // 0040
    PROTO_ABSLINEINFO_ENC<int*> abslineinfo; // 0048
    GCObject* gclist; // 0056
    PROTO_DEBUGNAME_ENC<TString*> debugname; // 0064
    TValue* k; // 0072
    Instruction* code; // 0080
    const Instruction* codeentry; // 0088
    uint8_t execflags; // 0096
    PROTO_SOURCE_ENC<TString*> source; // 0104
    PROTO_USERDATA_ENC<void*> userdata; // 0112
    PROTO_LOCVARS_ENC<struct LocVar*> locvars; // 0120
    PROTO_TYPEINFO_ENC<uint8_t*> typeinfo; // 0128
    PROTO_UPVALUES_ENC<TString**> upvalues; // 0136
    PROTO_DEBUGINSN_ENC<uint8_t*> debuginsn; // 0144
    int sizetypeinfo; // 0152
    int sizelocvars; // 0156
    int linedefined; // 0160
    int sizek; // 0164
    int sizelineinfo; // 0168
    int bytecodeid; // 0172
    int sizecode; // 0176
    int sizep; // 0180
    int sizeupvalues; // 0184
    int linegaplog2; // 0188
    FeedbackVectorSlot* feedbackvec; // 0192
    uint32_t feedbackvecsize; // 0200
    uint32_t funid; // 0204
    Proto* optimized; // 0208
    Proto* deoptimized; // 0216
    uint64_t cost; // 0224
    struct LuauLazyChunk* lazychunk; // 0232
} Proto;

struct lua_State
{
    CommonHeader; // 0000
    uint8_t status; // 0003
    uint8_t activememcat; // 0004
    bool singlestep; // 0005
    bool isactive; // 0006
    UpVal* openupval; // 0008
    void* userdata; // 0016
    StkId top; // 0024
    global_State* global; // 0032
    StkId stack_last; // 0040
    StkId base; // 0048
    StkId stack; // 0056
    CallInfo* ci; // 0064
    LSTATE_STACKSIZE_ENC<int> stacksize; // 0072
    int size_ci; // 0076
    LuaTable* finalizers; // 0080
    unsigned short nCcalls; // 0088
    unsigned short baseCcalls; // 0090
    int cachedslot; // 0092
    GCObject* gclist; // 0096
    TString* namecall; // 0104
    LuaTable* gt; // 0112
    CallInfo* end_ci; // 0120
    CallInfo* base_ci; // 0128
};

typedef struct global_State
{
    size_t GCthreshold; // 0000
    size_t totalbytes; // 0008
    uint8_t gcdisabled; // 0016
    uint8_t gcstate; // 0017
    uint8_t currentwhite; // 0018
    GCObject* gray; // 0024
    GCObject* weak; // 0032
    GCObject* grayagain; // 0040
    lua_Alloc frealloc; // 0048
    void* ud; // 0056
    stringtable strt; // 0064
    int gcgoal; // 0096
    int gcstepmul; // 0100
    int gcstepsize; // 0104
    struct lua_Page* sweepgcopage; // 0112
    struct lua_Page* freegcopages[LUA_SIZECLASSES]; // 0120
    struct lua_Page* allgcopages; // 0440
    UpVal uvhead; // 0448
    struct lua_State* mainthread; // 0488
    struct lua_Page* allpages; // 0496
    struct lua_Page* freepages[LUA_SIZECLASSES]; // 0504
    struct LuaTable* mt[LUA_T_COUNT]; // 0824
    TString* tmname[TM_N]; // 0928
    TString* ttname[LUA_T_COUNT]; // 1096
    struct lua_Page* allgcopages_cage; // 1200
    void* cageud; // 1208
    lua_CageAlloc cagealloc; // 1216
    struct lua_Page* freegcopages_cage[LUA_SIZECLASSES]; // 1224
    struct lua_Page* sweepgcopage_cage; // 1544
    TValue pseudotemp; // 1552
    TValue registry; // 1568
    int registryfree : 28; // 1584
    struct lua_jmpbuf* errorjmp; // 1592
    uint64_t ptrenckey[4]; // 1600
    uint64_t rngstate; // 1632
    lua_Callbacks cb; // 1640
    lua_ExecutionCallbacks ecb; // 1752
    alignas(16) uint8_t ecbdata[LUA_EXECUTION_CALLBACK_STORAGE]; // 1840
    lua_UdataDirectAccessData udatadirect[UTAG_INTERNAL_LIMIT]; // 2352
    LuauPageset taggedpageset[TAGGED_PAGESET_SIZE]; // 11712
    int sweeppageset; // 14400
    size_t memcatbytes[LUA_MEMORY_CATEGORIES]; // 14408
    void (*udatagc[LUA_UTAG_LIMIT])(lua_State*, void*); // 16456
    lua_UserdataMark udatamark[LUA_UTAG_LIMIT]; // 17480
    LuaTable* udatamt[LUA_UTAG_LIMIT]; // 18504
    TValue weakregistry; // 19528
    int weakregistryfree; // 19544
    int weakregistrytop; // 19548
    lua_EmbedderGc embeddergc; // 19552
    TString* lightuserdataname[LUA_LUTAG_LIMIT]; // 19560
    struct LuaTable* udatadirectfields[UTAG_INTERNAL_LIMIT]; // 20584
    struct Closure* builtinPcall; // 21624
    struct Closure* builtinXpcall; // 21632
    uint64_t ptrenckeynew[8]; // 21640
    bool ptrencactive; // 21704
    GCStats gcstats; // 21712
    uint32_t lastprotoid; // 21896
    uint32_t lastclassid; // 21900
#ifdef LUAI_GCMETRICS
    GCMetrics gcmetrics; // 21904
#endif
} global_State;

class RobloxExtraSpace : public RBX::Intrusive::Set<RobloxExtraSpace, RobloxExtraSpace>::Hook
{
    typedef RBX::Intrusive::Set<RobloxExtraSpace, RobloxExtraSpace> AllThreads;

    struct Shared
    {
        std::vector<std::shared_ptr<const void>>* needToFree; // 0000
        AllThreads allThreads; // 0008
        RBX::ScriptContext* context; // 0024
        RBX::EngineContext* engineContext; // 0032
        int threadCount; // 0040
        RBX::ScriptVmState* scriptVmState; // 0048
    };

    const std::shared_ptr<Shared> shared; // 0024

    typedef RBX::Lua::detail::Node Node;
    rbx::intrusive_ptr<Node> node; // 0040

public:
    std::weak_ptr<RBX::AuroraScriptObject> auroraScriptObject; // 0048
    RBX::Flyweight<std::string, void, false> scriptName; // 0064
    std::weak_ptr<RBX::Actor> actor; // 0072
    RBX::Security::Identity identity; // 0088
    std::weak_ptr<const RBX::Instance> instanceDefiningCapabilities; // 0112
    uint64_t capabilities; // 0128
    std::unique_ptr<RBX::Lua::Continuations> continuations; // 0136
    std::weak_ptr<RBX::BaseScript> script; // 0144
    bool globalActorState; // 0160
    bool isAuroraScript; // 0161
    bool allowThreadSuspendOverride; // 0162
    bool yieldable; // 0163
    LuauTaskScheduleState taskScheduleState; // 0164
    double executionTimeoutSeconds; // 0168
    uint32_t* scriptCountersCache; // 0176
};
