#pragma once

#include <cstddef>
#include <cstdint>
#include <Windows.h>

#ifndef REBASE
#define REBASE(Address) ((Address) == 0 ? uintptr_t{0} : ((Address) + reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr))))
#endif

namespace Offsets {
    const uintptr_t Print                                = REBASE(0x1D4F3E0);
    const uintptr_t RawScheduler                         = REBASE(0x9AAE938);
    const uintptr_t AppdataInfoState                     = 0x380;
    const uintptr_t AppdataInfo                          = REBASE(0x14E5F20);
    const uintptr_t SingleSurfaceApp                     = REBASE(0x86018F8);
    const uintptr_t LuaVMLoad                            = REBASE(0x1FA1560);
    const uintptr_t FireMouseClick                       = REBASE(0x4355DC0);
    const uintptr_t FireRightMouseClick                  = REBASE(0x4355F60);
    const uintptr_t FireMouseHoverEnter                  = REBASE(0x4357330);
    const uintptr_t FireMouseHoverLeave                  = REBASE(0x43574D0);
    const uintptr_t FireTouchInterest                    = REBASE(0x1527330);
    const uintptr_t FireProximityPrompt                  = REBASE(0x36E6440);
    const uintptr_t TaskDefer                            = REBASE(0x213C800);
    const uintptr_t ScriptContextResume                  = REBASE(0x207BFB0);
    const uintptr_t GetScriptVMState                     = REBASE(0x1FACE60);
    const uintptr_t CastArgs                             = REBASE(0x1EFBC30);
    const uintptr_t ConnectionDisconnect                 = REBASE(0x1F6C6E0);

    namespace InstanceBridge {
        const uintptr_t Push                             = REBASE(0x1F91900);
    }

    namespace RobloxProperty {
        const uintptr_t GetProperty                      = REBASE(0x1D8CEB0);
        const uintptr_t KTable                           = REBASE(0x88EFD30);
        const uintptr_t NameManagerPtr                   = REBASE(0x8975CF8);
        const uintptr_t InternPropertyName               = REBASE(0x30808E0);
        const uintptr_t LookupPropertyName               = REBASE(0x3080CF0);
        const uintptr_t OperatorDelete                   = REBASE(0x4EC5090);
        constexpr uintptr_t PropertyMapOffset            = 0x1E8;
        constexpr uintptr_t NameId                       = 0x20;
        constexpr uint32_t MaxNameId                     = 0x4000;
    }

    namespace MemberMap {
        constexpr uintptr_t Capacity                     = 0x1EC;
        constexpr uintptr_t Mask                         = 0x1F0;
    }

    namespace CallbackDesc {
        constexpr uintptr_t IsAsync                      = 0x80;
        constexpr uintptr_t InstanceOffset               = 0x88;
    }

    namespace CallbackChain {
        constexpr uintptr_t CaptureObject                = 0x10;
        constexpr uintptr_t ContextLiveRef               = 0x10;
        constexpr uintptr_t FunctionImpl                 = 0x18;
        constexpr uintptr_t LambdaLiveRef                = 0x10;
        constexpr uintptr_t LiveRefAlive                 = 0x10;
        constexpr uintptr_t LiveRefThread                = 0x28;
        constexpr uintptr_t LiveRefValueRef              = 0x34;
    }

    namespace RobloxThread {
        const uintptr_t IdentityPtr                      = REBASE(0x8920778);
        const uintptr_t GetTlsPointer                    = REBASE(0x8840);
        const uintptr_t GetCapabilities                  = REBASE(0x1D8EB40);
        constexpr uintptr_t IdentityStructCapabilities   = 0x28;
        constexpr uintptr_t IdentityStructCapabilityResolver = 0x30;
    }

    namespace Slot_wrapper {
        constexpr uintptr_t weak_object_ref   = 0x68;
        constexpr uintptr_t thread            = 0x28;
    }

    namespace Connection {
        constexpr uintptr_t next                   = 0x10;
        constexpr uintptr_t enabled                = 0x20;
        constexpr uintptr_t slot_wrapper           = 0x30;
    }

    namespace jobs_offsets {
        const uintptr_t start         = 0xC8;
        const uintptr_t end           = 0xD0;
        const uintptr_t scriptContext = 0x1C0;
        const uintptr_t job_name      = 0x18;
    }

    namespace TypeInfo {
        const uintptr_t Name                             = 0x8;
        const uintptr_t TypeNum                          = 0x30;
    }

    namespace EnumItem {
        const uintptr_t Name                             = 0x8;
        const uintptr_t Value                            = 0x30;
    }

    namespace AssetContentMap {
        const uintptr_t Size                             = 0x0;
        const uintptr_t Capacity                         = 0x4;
        const uintptr_t Control                          = 0x18;
        const uintptr_t Slots                            = 0x20;
        const uintptr_t BucketShift                      = 0xC;
        const uintptr_t HeaderHighWater                  = 0x4;
        const uintptr_t HeaderLeafWordBase               = 0x10;
        const uintptr_t HeaderBitmap                     = 0x18;
        const uintptr_t SlotStride                       = 0x50;
        const uintptr_t SlotKey                          = 0x0;
        const uintptr_t SlotValue                        = 0x20;
        const uintptr_t Destroy                          = REBASE(0xAD2E60);
    }

    namespace RemoteEvent {
        const uintptr_t OwningInstance                   = 0x18;
        const uintptr_t SignatureFromDescriptor          = 0x60;
        const uintptr_t SignatureEndFromDescriptor       = 0x68;
        const uintptr_t SignatureTypesStart              = 0x8;
        const uintptr_t SignatureNameStart               = 0x0;
        const uintptr_t SignatureTypeStride              = 0x70;
        const uintptr_t RaiseEventVftSlot                = 0x18;
    }

    namespace LocalScript {
        const uintptr_t Actor                            = 0x60;
        const uintptr_t ProtectedString                  = 0x178;
    }

    namespace ModuleScript {
        const uintptr_t ProtectedString                  = 0x120;
        const uintptr_t VmSlotKey                        = 0x130;
        const uintptr_t VmSlotRecord                     = 0x138;
        const uintptr_t VmSlotMap                        = 0x160;
        const uintptr_t Size                             = 0x168;
        constexpr uintptr_t SlotTagMask                  = 0x7;
    }

    namespace ModuleState {
        constexpr uintptr_t State                        = 0x0;
        constexpr uintptr_t Vm                           = 0x10;
        constexpr uintptr_t ResultRef                    = 0x18;
        constexpr uintptr_t WeakRef                      = 0x1C;
        constexpr uintptr_t Size                         = 0x28;
        constexpr uint8_t Loaded                         = 3;
    }

    namespace ModuleStateMap {
        constexpr uintptr_t ListHead                     = 0x8;
        constexpr uintptr_t Count                        = 0x10;
        constexpr uintptr_t NodeNext                     = 0x0;
        constexpr uintptr_t NodeKey                      = 0x10;
        constexpr uintptr_t NodeRecord                   = 0x18;
    }

    namespace ProtectedString {
        const uintptr_t Data                             = 0x18;
        const uintptr_t Size                             = 0x28;
        const uintptr_t Kind                             = 0x10;
        const uintptr_t Holder                           = 0x20;
        const uintptr_t HolderData                       = 0x10;
        const uintptr_t HolderSize                       = 0x18;
    }

    namespace RenderView {
        const uintptr_t RenderJobToView                  = 0x1E0;
        const uintptr_t ViewToDevice                     = 0x10;
        const uintptr_t DeviceToSwapChain                = 0x80;
    }

    namespace RakNet {
        const uintptr_t       PeerVTable        = REBASE(0x744FDF0);
        const int             VTableSlotCount   = 128;
        const int             SendSlot          = 25;
        const uint32_t        JobToPeerOff      = 0x1E0;
        constexpr const char* JobNameSend       = "Net Peer Send";
        constexpr const char* JobNameRecv       = "Net PacketReceive";
    }

    namespace RbxTransport {
        const uintptr_t       ConnVTable          = REBASE(0x74B6E80);
        const int             VTableSlotCount     = 28;
        const int             SendSlot            = 7;
        const int             SendRawSlot         = 6;
        const uintptr_t       Send                = REBASE(0x418A150);
        const uintptr_t       SendRaw             = REBASE(0x4189E70);
        const int             ConnShadowSlots     = 29;
        const int             PayloadDataSlot     = 1;
        const uint32_t        PayloadLenOff       = 0x030;
        const uint32_t        RawPayloadDataOff   = 0x010;
        const uint32_t        RawPayloadLenOff    = 0x030;

        namespace Client {
            const uintptr_t   MainVTable           = REBASE(0x7535908);
            const uintptr_t   InterfaceVTable      = REBASE(0x7535B98);
            const uint32_t    InterfaceVPtrOff     = 0x98;
            const int         InterfaceSlotCount   = 11;
            const int         OnReceiveSlot        = 2;
            const uintptr_t   OnReceive            = REBASE(0x4C584C0);
            const uint32_t    OwnerConnOff         = 0x4000;
            const uint32_t    OwnerConnScanLimit   = 0x11E0;
        }
    }

    namespace Signal {
        const uintptr_t FunctionSlotVftable          = REBASE(0x742B288);
        const uintptr_t FunctionSlotAlternateVftable = REBASE(0x742B130);
        const uintptr_t WaitSlotVftable              = REBASE(0x742B010);
        namespace SignalSlot {
            constexpr uintptr_t disconnected     = 0x20;
            constexpr uintptr_t engineDisconnect = 0x20;
            constexpr uintptr_t isSubmitTask     = 0xB4;
            constexpr uintptr_t isOnce           = 0xB5;
            constexpr uintptr_t onceFired        = 0xB6;
            namespace Refs {
                constexpr uintptr_t luaThreadRefId = 0x30;
                constexpr uintptr_t functionRefId  = 0x34;
            }
        }
    }

    namespace SharedString {
        const uintptr_t NodeString = 0x18;
        const uintptr_t NodeRefCount = 0x40;
    }

    namespace Flags {
        const uintptr_t Registry                           = REBASE(0x897EB28);
        const uintptr_t ValueGetSetIntVftable              = REBASE(0x753ECD0);
        const uintptr_t ValueGetSetDynamicIntVftable       = REBASE(0x753EBB8);
        const uintptr_t ValueGetSetStringVftable           = REBASE(0x753EF00);
        const uintptr_t ValueGetSetBoolVftable             = REBASE(0x753F018);
        const uintptr_t ValueGetSetDynamicBoolVftable      = REBASE(0x753EAA0);
        const uintptr_t ValueGetSetChannelVftable          = REBASE(0x753EDE8);
        const uintptr_t LockViolationInstanceCrash         = REBASE(0x859EC70);
        const uintptr_t LockViolationScriptCrash           = REBASE(0x8551E58);
        const uintptr_t TaskSchedulerTargetFps             = REBASE(0x8568BD0);
        const uintptr_t UseRbxTransportClient              = REBASE(0x8581128);
        const uintptr_t RakNetFallbackToRbxTransport       = REBASE(0x8595498);
        namespace Reg {
            constexpr uintptr_t ListHead      = 0x8;
            constexpr uintptr_t Buckets       = 0x18;
            constexpr uintptr_t Mask          = 0x30;
            constexpr uintptr_t NodePrevLink  = 0x8;
            constexpr uintptr_t NodeNext      = 0x0;
            constexpr uintptr_t NodeKey       = 0x10;
            constexpr uintptr_t NodeEntry     = 0x30;
            constexpr uintptr_t EntryStorage  = 0x20;
            constexpr uintptr_t EntrySnapshot = 0x28;
            constexpr size_t    MaxFlags      = 65536;
        }
    }

    namespace Luau {
        const uintptr_t Luau_Execute            = REBASE(0x247A490);
        const uintptr_t LuaO_NilObject          = REBASE(0x6AE6FB8);
        const uintptr_t LuaH_DummyNode          = REBASE(0x6AE6E70);
        const uintptr_t LuaC_Step               = REBASE(0x2464BB0);
        const uintptr_t GcStep                  = REBASE(0x2464940);
        const uintptr_t Freeobj                 = REBASE(0x2463260);
        const uintptr_t Luau_Load               = REBASE(0x24681C0);
        const uintptr_t NewUserdataTagged       = REBASE(0x2448610);
        const uintptr_t Throw                   = REBASE(0x244A3F0);
        const uintptr_t CallInternal            = REBASE(0x2446870);
        const uintptr_t CallYieldable           = REBASE(0x244A4D0);
        const uintptr_t Execute                 = REBASE(0x2487990);
        const uintptr_t ExecuteSingleStep       = REBASE(0x247ACD0);
        const uintptr_t GetTypeName             = REBASE(0x2445080);
        const uintptr_t GetObjectTypeName       = REBASE(0x24E0570);
        const uintptr_t GetObjectTypeNameString = REBASE(0x24E03E0);
        const uintptr_t GetLine                 = REBASE(0x2465260);
    }

    const uintptr_t LuaD_throw                           = REBASE(0x244A3F0);
    const uintptr_t luaF_freeproto                       = REBASE(0x24D6600);
    const uintptr_t luaF_newproto                        = REBASE(0x24D5780);
    const uintptr_t luaL_argerrorL                       = REBASE(0x2452B40);
    const uintptr_t currfuncname                         = REBASE(0x2452AC0);
    const uintptr_t luaG_runerrorL                       = REBASE(0x2466370);
    const uintptr_t luaO_pushvfstring                    = REBASE(0x24EC910);
    const uintptr_t luaD_rawrunprotected                 = REBASE(0x244A3C0);
    const uintptr_t luaA_toobject                        = REBASE(0x2444450);
    const uintptr_t lua_pushvfstring                     = REBASE(0x2445870);
    const uintptr_t pseudo2addr                          = REBASE(0x2444390);
    const uintptr_t lua_clock                            = REBASE(0x24D0AA0);

    namespace LuaError {
        const uintptr_t readonlyerror                    = REBASE(0x24658A0);
        const uintptr_t methoderror                      = REBASE(0x2465860);
        const uintptr_t indexerror                       = REBASE(0x2465760);
        const uintptr_t ordererror                       = REBASE(0x24656E0);
        const uintptr_t forerrorL                        = REBASE(0x24655B0);
    }

    const uintptr_t newpage                              = REBASE(0x24D1340);
    const uintptr_t newclasspage                         = REBASE(0x24D1CB0);
    const uintptr_t freeclasspage                        = REBASE(0x24D1160);
    const uintptr_t freeblock                            = REBASE(0x24D0B70);
    const uintptr_t luaM_free                            = REBASE(0x24D0C30);
    const uintptr_t luaM_freegco                         = REBASE(0x24D0CE0);
    const uintptr_t luaM_visitgco                        = REBASE(0x24D0ED0);
    const uintptr_t luaM_toobig                          = REBASE(0x24D0B40);

    const uintptr_t OpcodeLookupTable                    = REBASE(0x76A9B20);
    const uintptr_t OpcodeDecodeTable                    = REBASE(0x76ACFA0);
}

namespace ClientBuild {
    inline constexpr const char* Version = "0.750.0.30937";
}
