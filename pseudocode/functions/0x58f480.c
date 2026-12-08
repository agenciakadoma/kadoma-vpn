// rea decompile_all
// name: FUN_0058f480
// address: 0x58f480
// body: available
// range: 0x58f480-0x58f90c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0058f723) */
/* WARNING: Removing unreachable block (ram,0x0058f72d) */

undefined4 FUN_0058f480(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  DWORD DVar7;
  QString *this;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 local_5c;
  uint local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 local_44;
  undefined8 local_3c;
  int local_34;
  int local_30;
  undefined **local_2c;
  QString local_28 [4];
  undefined **local_24;
  QString local_20 [4];
  undefined **local_1c;
  QString local_18 [4];
  undefined **local_14;
  QString local_10 [4];
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_10 + 0xc);
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    local_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    local_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    local_5c = 0;
    FUN_00531d70();
    iVar5 = FUN_004d6630(0x1329,&local_7c);
    while( true ) {
      if (iVar5 == 0) {
        FUN_00531de0();
        return 1;
      }
      local_94 = 0;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      iVar5 = FUN_004dcbb0(0xd000309,&local_94);
      if (iVar5 == 0) break;
      local_84 = local_84 & 0xffffff00;
      iVar5 = FUN_004dce30(0xb000308,&local_84);
      if (iVar5 == 0) break;
      local_80 = local_80 & 0xffffff00;
      iVar5 = FUN_004dce30(0xb000323,&local_80);
      if (iVar5 == 0) break;
      local_44 = 0;
      iVar5 = FUN_004dce10(0x20001e1,&local_44);
      if (iVar5 == 0) {
        local_44 = 0;
      }
      local_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      FUN_0052e7b0();
      iVar5 = FUN_004dcc30(0x3000306,&local_54);
      if (iVar5 == 0) {
        FUN_0052eaf0();
      }
      QString::QString(local_10);
      local_14 = rvpn::CDiscordLink::vftable;
      QString::QString(local_28);
      local_2c = FamRT::CUniversalString::vftable;
      local_30 = 0;
      iVar5 = FUN_00532140(0x3000347,&local_2c,&local_30);
      if (iVar5 == 0) {
        local_2c = FamRT::CUniversalString::vftable;
        this = local_28;
LAB_0058f8c8:
        QString::~QString(this);
        local_14 = FamRT::CUniversalString::vftable;
        QString::~QString(local_10);
        FUN_0052e7d0();
        break;
      }
      if (local_30 != 0) {
        FUN_0052de60(&local_2c);
      }
      local_2c = FamRT::CUniversalString::vftable;
      QString::~QString(local_28);
      QString::QString(local_20);
      local_24 = rvpn::CCommunityLink::vftable;
      QString::QString(local_18);
      local_1c = FamRT::CUniversalString::vftable;
      local_34 = 0;
      iVar5 = FUN_00532140(0x3000348,&local_1c,&local_34);
      if (iVar5 == 0) {
        local_1c = FamRT::CUniversalString::vftable;
        QString::~QString(local_18);
LAB_0058f8be:
        local_24 = FamRT::CUniversalString::vftable;
        this = local_20;
        goto LAB_0058f8c8;
      }
      if (local_34 != 0) {
        FUN_0052de60(&local_1c);
      }
      local_1c = FamRT::CUniversalString::vftable;
      QString::~QString(local_18);
      uVar4 = FUN_005653c0(0xb00033f,0);
      local_3c = 0;
      iVar5 = FUN_004dce10(0x2000381,&local_3c);
      if (iVar5 == 0) {
        local_3c = 0;
      }
      iVar5 = FUN_00595419(100,&DAT_010bba89);
      if (iVar5 == 0) {
        local_c = (undefined4 *)0x0;
      }
      else {
        local_c = (undefined4 *)
                  FUN_0058efe0(&local_44,local_94,uStack_90,uStack_8c,uStack_88,local_84,local_80,
                               uVar4,&local_54,&local_14,&local_24,(undefined4)local_3c,
                               local_3c._4_4_);
        if (local_c != (undefined4 *)0x0) {
          LOCK();
          local_c[1] = local_c[1] + 1;
          UNLOCK();
        }
      }
      LOCK();
      UNLOCK();
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_c == (undefined4 *)0x0) {
LAB_0058f882:
        puVar3 = local_c;
        LOCK();
        local_c = (undefined4 *)0x0;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          LOCK();
          piVar1 = puVar3 + 1;
          iVar5 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar5 + -1 < 0) {
            DVar7 = GetLastError();
            (**(code **)*puVar3)(1);
            SetLastError(DVar7);
          }
        }
        goto LAB_0058f8be;
      }
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      puVar3 = local_c;
      UNLOCK();
      if ((local_c == (undefined4 *)0x0) ||
         (puVar6 = (undefined4 *)FUN_00595419(0xc,&DAT_010bba89), puVar6 == (undefined4 *)0x0))
      goto LAB_0058f882;
      piVar1 = puVar6 + 2;
      puVar6[1] = puVar6;
      *piVar1 = 0;
      *puVar6 = param_2 + 1;
      puVar6[1] = param_2[2];
      if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
        *(undefined4 *)param_2[2] = puVar6;
      }
      param_2[2] = (int)puVar6;
      param_2[3] = param_2[3] + 1;
      if (piVar1 == (int *)0x0) {
        (**(code **)(*param_2 + 4))(puVar6);
        goto LAB_0058f882;
      }
      LOCK();
      piVar2 = puVar3 + 1;
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      LOCK();
      puVar6 = (undefined4 *)*piVar1;
      *piVar1 = (int)puVar3;
      UNLOCK();
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar6 + 1;
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 + -1 < 0) {
          DVar7 = GetLastError();
          (**(code **)*puVar6)(1);
          SetLastError(DVar7);
        }
      }
      puVar3 = local_c;
      LOCK();
      local_c = (undefined4 *)0x0;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        piVar1 = puVar3 + 1;
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 + -1 < 0) {
          DVar7 = GetLastError();
          (**(code **)*puVar3)(1);
          SetLastError(DVar7);
        }
      }
      local_24 = FamRT::CUniversalString::vftable;
      QString::~QString(local_20);
      local_14 = FamRT::CUniversalString::vftable;
      QString::~QString(local_10);
      FUN_0052e7d0();
      iVar5 = FUN_00532280(0x1329,&local_7c);
    }
    FUN_00531de0();
  }
  return 0;
}

