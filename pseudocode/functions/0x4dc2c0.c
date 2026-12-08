// rea decompile_all
// name: FUN_004dc2c0
// address: 0x4dc2c0
// body: available
// range: 0x4dc2c0-0x4dc5b8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004dc2c0(uint param_1,undefined4 *param_2,uint param_3,int param_4,int *param_5)

{
  char cVar1;
  int *piVar2;
  TimerType TVar3;
  undefined4 *puVar4;
  QHashData *this;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint local_74;
  int local_70;
  uint local_6c;
  undefined4 *local_68;
  uint local_64;
  undefined4 *local_60;
  int *local_5c;
  undefined1 local_58 [16];
  uint *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int **local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int **local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar8 = param_5;
  local_8 = DAT_011299cc ^ (uint)(local_58 + 0x54);
  if (((param_1 != 0 || param_2 != (undefined4 *)0x0) && (param_3 != 0 || param_4 != 0)) &&
     ((param_5 == (int *)0x2 || (param_5 == (int *)0x3)))) {
    cVar1 = FUN_004dcad0(param_1,param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        local_6c = param_3;
        local_64 = param_1;
        local_38 = &local_64;
        local_28 = (int **)&local_6c;
        local_18 = &local_5c;
        local_68 = (undefined4 *)param_4;
        local_5c = piVar8;
        local_60 = param_2;
        local_34 = 0;
        local_30 = 8;
        local_2c = 0;
        local_24 = 0;
        local_20 = 8;
        local_1c = 0;
        local_14 = 0;
        local_10 = 4;
        local_c = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e7a30,0,4,&local_48);
        return;
      }
    }
    else {
      cVar1 = FUN_004dc7b0(&param_1);
      if (((byte)DAT_0112dc40 & 1) != 0) {
        local_60 = (undefined4 *)(uint)(cVar1 == '\0');
        local_74 = param_3;
        local_6c = param_1;
        local_48 = &local_6c;
        local_38 = &local_74;
        local_28 = &local_5c;
        local_18 = &local_60;
        local_70 = param_4;
        local_5c = piVar8;
        local_68 = param_2;
        local_44 = 0;
        local_40 = 8;
        local_3c = 0;
        local_34 = 0;
        local_30 = 8;
        local_2c = 0;
        local_24 = 0;
        local_20 = 4;
        local_1c = 0;
        local_14 = 0;
        local_10 = 4;
        local_c = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e7a10,0,5,local_58);
      }
      uVar6 = param_3;
      iVar7 = param_4;
      FUN_004dc810(param_3,param_4,piVar8);
      this = (QHashData *)DAT_0113017c;
      uVar5 = (param_1 >> 0x1f | (int)param_2 << 1) ^ *(uint *)(DAT_0113017c + 0x1c) ^ param_1;
      local_5c = (int *)FUN_004dc920(&param_1,uVar5);
      if ((QHashData *)*local_5c == this) {
        if (*(int *)((int)this + 0x18) <= *(int *)((int)this + 0xc)) {
          QHashData::rehash(this,*(short *)((int)this + 0x16) + 1);
          local_5c = (int *)FUN_004dc920(&param_1,uVar5);
          this = (QHashData *)DAT_0113017c;
        }
        piVar2 = QHashData::allocateNode(this,4);
        *piVar2 = *local_5c;
        piVar2[1] = uVar5;
        piVar2[2] = param_1;
        piVar2[3] = (int)param_2;
        piVar2[4] = 0;
        piVar2[5] = 0;
        piVar2[6] = 0;
        piVar2[7] = 0;
        *local_5c = (int)piVar2;
        *(int *)(DAT_0113017c + 0xc) = *(int *)(DAT_0113017c + 0xc) + 1;
      }
      FUN_004dc760(uVar6,iVar7,piVar8);
      puVar4 = param_2;
      uVar6 = param_1;
      if (cVar1 == '\0') {
        TVar3 = QTimer::defaultTypeFor(100,0);
        local_60 = (undefined4 *)FUN_0059547c(0x10);
        if (local_60 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          *local_60 = 1;
          local_60[1] = FUN_004dc9e0;
          local_60[2] = uVar6;
          local_60[3] = puVar4;
          puVar4 = local_60;
        }
        QTimer::singleShotImpl(100,0,TVar3,0,puVar4);
      }
    }
  }
  return;
}

