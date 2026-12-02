/*
        ░█████╗░██████╗░░██████╗░██╗░░░██╗░██████╗██╗░░██╗  ██╗░░░██╗░█████╗░
        ██╔══██╗██╔══██╗██╔════╝░██║░░░██║██╔════╝╚██╗██╔╝  ██║░░░██║██╔══██╗
        ███████║██████╔╝██║░░██╗░██║░░░██║╚█████╗░░╚███╔╝░  ╚██╗░██╔╝╚██████║
        ██╔══██║██╔══██╗██║░░╚██╗██║░░░██║░╚═══██╗░██╔██╗░  ░╚████╔╝░░╚═══██║
        ██║░░██║██║░░██║╚██████╔╝╚██████╔╝██████╔╝██╔╝╚██╗  ░░╚██╔╝░░░█████╔╝
        ╚═╝░░╚═╝╚═╝░░╚═╝░╚═════╝░░╚═════╝░╚═════╝░╚═╝░░╚═╝  ░░░╚═╝░░░░╚════╝░

                        𝓑𝔂 @𝓹𝓱𝓪𝓷𝓽𝓸𝓶𝓽𝓮𝓪𝓶 | @𝓴𝓻𝓮𝓴𝓮𝓻575

                         𝓥𝓮𝓻𝓼𝓲𝓸𝓷: version-a6be0dc9d0dd480e
                           𝓢𝓾𝓬𝓬𝓮𝓼𝓼: 112         𝓕𝓪𝓲𝓵𝓮𝓭: 48
                                𝓣𝓲𝓶𝓮 𝓣𝓪𝓴𝓮𝓷: 61.27s

			                𝒱𝑒𝓇𝒾𝒻𝓎 𝑜𝒻𝒻𝓈𝑒𝓉𝓈 𝒷𝑒𝒻𝑜𝓇𝑒 𝓊𝓈𝑒.
*/
#pragma once
#include <cstdint>
#include <string>
#include <windows.h>

#define REBASE(addr) (addr + reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr)))

inline std::string ClientVersion = "version-a6be0dc9d0dd480e";

namespace Offsets
{
    const uintptr_t Print                             = REBASE(0x1C98240);
    const uintptr_t InvokeServer                      = REBASE(0x3A4B85B);
    const uintptr_t FireServer                        = REBASE(0x39790D2);
    const uintptr_t FireClient                        = REBASE(0x397947A);
    const uintptr_t FireAllClients                    = REBASE(0x3979621);
    const uintptr_t TaskScheduler                     = REBASE(0x8F17A58);
    const uintptr_t TaskSchedulerTargetFps            = REBASE(0x8284268);
    const uintptr_t GetGlobalState                    = REBASE(0x1EE7C00);
    const uintptr_t GetLuaState                       = REBASE(0x1EE7C00);
    const uintptr_t CastArgs                          = REBASE(0x1843660);
    const uintptr_t PushInstance                      = REBASE(0x1ECCD50);
    const uintptr_t InstanceNew                       = REBASE(0x1F967D0);
    const uintptr_t InstanceFindFirstChild            = REBASE(0x5BA83A);
    const uintptr_t InstanceFindFirstChildOfClass     = REBASE(0x5B7B60);
    const uintptr_t InstanceFindFirstAncestorWhichIsA = REBASE(0x5B7940);
    const uintptr_t InstanceGetChildren               = REBASE(0x5B882A);

    namespace Identity {
        const uintptr_t PrintIdentity                 = REBASE(0x206C4A0);
        const uintptr_t Impersonator                  = REBASE(0x312DEA0);
    };

    namespace RobloxThread {
        const uintptr_t IdentityPtr                   = REBASE(0x861C4E8);
    };

    namespace Native {
        const uintptr_t DestroyString                 = REBASE(0x74AAD0);
    };

    namespace TaskDefer {
        const uintptr_t TaskWait                      = REBASE(0x207528F);
        const uintptr_t TaskSynchronize               = REBASE(0x20732D5);
        const uintptr_t TaskDesynchronize             = REBASE(0x2073833);
        const uintptr_t TaskDefer                     = REBASE(0x54FEF20);
        const uintptr_t TaskDelay                     = REBASE(0x2074D60);
    };

    namespace ScriptContext {
        const uintptr_t Resume                        = REBASE(0x1FB648F);
    };

    namespace RbxTransport {
        const uintptr_t ClientRtti                    = REBASE(0x79658D8);
        const uintptr_t AppRtti                       = REBASE(0x78F2C20);
        const uintptr_t AppReceive                    = REBASE(0x13CFA70);
        const uintptr_t AppReceiveMaxBytes            = REBASE(0x2840200);
        const uintptr_t StreamCreate                  = REBASE(0x554F1B0);
        const uintptr_t StreamAppend                  = REBASE(0x2849160);
    };

    namespace Luau {
        const uintptr_t LoadModule                    = REBASE(0x10D7E90);
        const uintptr_t LuaVM_Load                    = REBASE(0x10D7E90);
        const uintptr_t LuaD_Throw                    = REBASE(0x237AE80);
    };

    namespace Luau_Other {
        const uintptr_t LuaT_typenames                = REBASE(0x6858F50);
        const uintptr_t LuaT_eventname                = REBASE(0x6858FC0);
        const uintptr_t luaC_init                     = REBASE(0x24028B0);
        const uintptr_t luaG_runerror                 = REBASE(0x2397240);
        const uintptr_t luaO_pushfstring              = REBASE(0x2379090);
        const uintptr_t luaM_visitgco                 = REBASE(0x2EE1190);
        const uintptr_t luaF_Freeproto                = REBASE(0x2407230);
        const uintptr_t luaB_assert                   = REBASE(0x23CA8B0);
        const uintptr_t luaB_print                    = REBASE(0x23C5780);
        const uintptr_t luaB_error                    = REBASE(0x23C5BD0);
        const uintptr_t luaB_gcinfo                   = REBASE(0x23C8890);
        const uintptr_t luaB_getmetatable             = REBASE(0x23C6AF0);
        const uintptr_t luaB_next                     = REBASE(0x23C9DE0);
        const uintptr_t luaB_newproxy                 = REBASE(0x23CB4B0);
        const uintptr_t luaB_rawequal                 = REBASE(0x23C79B0);
        const uintptr_t luaB_rawget                   = REBASE(0x23C7AC0);
        const uintptr_t luaB_rawset                   = REBASE(0x23C8040);
        const uintptr_t luaB_rawlen                   = REBASE(0x23C87F0);
        const uintptr_t luaB_select                   = REBASE(0x23CA960);
        const uintptr_t luaB_setfenv                  = REBASE(0x23C7790);
        const uintptr_t luaB_setmetatable             = REBASE(0x23C6C70);
        const uintptr_t luaB_tonumber                 = REBASE(0x23C5840);
        const uintptr_t luaB_tostring                 = REBASE(0x23CB450);
        const uintptr_t luaB_type                     = REBASE(0x23C88B0);
        const uintptr_t luaB_typeof                   = REBASE(0x23C9360);
        const uintptr_t lua_checkstack                = REBASE(0x2374FB0);
        const uintptr_t pseudo2addr                   = REBASE(0x2374E10);
        const uintptr_t luaM_free                     = REBASE(0x2401850);
        const uintptr_t luaM_freegco                  = REBASE(0x2401850);
        const uintptr_t luaM_freeclasspage            = REBASE(0x2401D80);
        const uintptr_t RegisterUserdata              = REBASE(0x2379BF0);
        const uintptr_t luaF_newproto                 = REBASE(0x24063A0);
        const uintptr_t luaD_rawrunprotected          = REBASE(0x237AE50);
        const uintptr_t Freeobj                       = REBASE(0x40B0300);
        const uintptr_t currfuncname                  = REBASE(0x52EE810);
        const uintptr_t luaO_pushvfstring             = REBASE(0x1E07130);
        const uintptr_t luaA_toobject                 = REBASE(0x2374ED0);
        const uintptr_t NewUserdataTagged             = REBASE(0x23790A0);
        const uintptr_t Execute                       = REBASE(0x189D110);
        const uintptr_t GetTypeName                   = REBASE(0x2375B20);
        const uintptr_t GetObjectTypeName             = REBASE(0x2411240);
        const uintptr_t GetObjectTypeNameString       = REBASE(0x24110B0);
        const uintptr_t newpage                       = REBASE(0x2401F50);
        const uintptr_t Luau_Load                     = REBASE(0x23990E0);
    };

    namespace Coroutine {
        const uintptr_t create                        = REBASE(0x23A85B0);
        const uintptr_t running                       = REBASE(0x23F83D0);
        const uintptr_t status                        = REBASE(0x23F69E0);
        const uintptr_t wrap                          = REBASE(0x23F8100);
        const uintptr_t yield                         = REBASE(0x23F8370);
        const uintptr_t isyieldable                   = REBASE(0x23F8440);
    };

    namespace Signal {
        const uintptr_t Disconnect                    = REBASE(0x1EAF6DE);
        const uintptr_t ConnectionDisconnectRaw       = REBASE(0x4C59DA0);
        const uintptr_t ConnectionUnlink              = REBASE(0x4C5A1F0);
        const uintptr_t ConnectionConnected           = REBASE(0x4C59F30);
        const uintptr_t RaiseEventInvocation          = REBASE(0x1CE90F0);
        const uintptr_t GetArguments                  = REBASE(0x1F647F0);
        const uintptr_t Once                          = REBASE(0x1EAE0F0);
    };

    namespace InstanceBridge {
        const uintptr_t Index                         = REBASE(0x1EC9012);
        const uintptr_t UserdataIndex                 = REBASE(0x1ECA851);
        const uintptr_t UserdataNamecall              = REBASE(0x1ECC0B0);
        const uintptr_t UserdataNewIndex              = REBASE(0x1ECB9E0);
    };

    namespace AppData {
        const uintptr_t Info                          = REBASE(0x14496B0);
    };

    namespace Reflections {
        const uintptr_t TypeRegistration              = REBASE(0x19CE25F);
    };

    namespace Input {
        const uintptr_t FireMouseClick                = REBASE(0x4163DC0);
        const uintptr_t FireRightMouseClick           = REBASE(0x4163F60);
        const uintptr_t FireProximityPrompt           = REBASE(0x35D9AE9);
        const uintptr_t FireMouseHover                = REBASE(0x4165330);
        const uintptr_t FireMouseHoverLeave           = REBASE(0x41654D0);
    };

    namespace SharedString {
        const uintptr_t Create                        = REBASE(0x2870DB0);
    };

    namespace RobloxProperty {
        const uintptr_t GetProperty                   = REBASE(0x1CD5200);
    };

    namespace Scheduler {
        const uintptr_t StepWaitingHybridScripts      = REBASE(0x2823A80);
    };

    namespace Property {
        const uintptr_t ValueGetUnavailable           = REBASE(0xA7A320);
        const uintptr_t ValueSetUnavailable           = REBASE(0x7D4EC0);
    };

    namespace For_Luau_Violation_Reader {
        const uintptr_t dm_arbiter                    = REBASE(0x8F64F10);
        constexpr uintptr_t arbiter_to_dm             = 0x1F0;
        constexpr uintptr_t facets                    = 0x98;
        constexpr uintptr_t facets_end                = 0xA0;
    };
}

namespace Aliases {
    inline auto GetLuaState = Offsets::GetGlobalState;
    inline auto LuaVM_Load = Offsets::Luau::LoadModule;
    inline auto luaM_freegco = Offsets::Luau_Other::luaM_free;
}
