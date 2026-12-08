// rea decompile_all
// name: FUN_00530d30
// address: 0x530d30
// body: available
// range: 0x530d30-0x530fed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00530d30(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  DWORD DVar4;
  undefined4 uVar5;
  int in_ECX;
  code *local_98;
  undefined4 local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined8 local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74 [16];
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  code **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005b5d10;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_74 + 0x70);
  ExceptionList = &local_10;
  if ((param_1 != 0) && (param_4 != (code *)0x0)) {
    local_14 = uVar2;
    if (((byte)DAT_01130100 & 1) != 0) {
      local_98 = param_4;
      local_94 = param_2;
      local_88 = *(undefined4 *)(in_ECX + 0x34);
      local_64 = &local_88;
      local_54 = &local_90;
      local_44 = &local_94;
      local_34 = &local_8c;
      local_24 = &local_98;
      local_8c = param_3;
      local_90 = param_1;
      local_60 = 0;
      local_5c = 4;
      local_58 = 0;
      local_50 = 0;
      local_4c = 4;
      local_48 = 0;
      local_40 = 0;
      local_3c = 4;
      local_38 = 0;
      local_30 = 0;
      local_2c = 4;
      local_28 = 0;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      FUN_0043ae20(&DAT_011121b0,&DAT_005eaf70,0,6,local_74);
    }
    if (in_ECX != 0) {
      piVar1 = (int *)(in_ECX + 0x24);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1;
      UNLOCK();
      if (iVar3 == 0) {
        iVar3 = FUN_0044c180(uVar2);
        if (iVar3 == 0) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
        }
        else {
          if (((*(int *)(in_ECX + 0x28) == 0) && (*(int *)(in_ECX + 0x2c) == 0)) &&
             (iVar3 = FUN_0052fe10(), iVar3 == 0)) {
            LOCK();
            *(undefined4 *)(in_ECX + 0x50) = param_3;
            UNLOCK();
            *(int *)(in_ECX + 0x28) = param_1;
            *(undefined4 *)(in_ECX + 0x2c) = param_2;
            DVar4 = GetCurrentThreadId();
            *(DWORD *)(in_ECX + 0x48) = DVar4;
            local_78 = 0;
            local_84 = 0;
            local_7c = 0;
            uVar5 = (*param_4)(FUN_00531120);
            FUN_0052fcd0(uVar5);
            iVar3 = FUN_0052fe10();
            if (iVar3 != 0) {
              *(undefined4 *)(in_ECX + 0x4c) = local_78;
              FUN_0052fe80(&local_84);
              FUN_0052fcf0();
              DVar4 = GetLastError();
              iVar3 = FUN_0044c220();
              if (iVar3 == 0) {
                LOCK();
                *piVar1 = 1;
                UNLOCK();
              }
              SetLastError(DVar4);
              ExceptionList = local_10;
              return 1;
            }
            GetLastError();
            _errno();
            LOCK();
            *(undefined4 *)(in_ECX + 0x50) = 0;
            UNLOCK();
            *(undefined4 *)(in_ECX + 0x28) = 0;
            *(undefined4 *)(in_ECX + 0x2c) = 0;
            FUN_0052fcf0();
            DVar4 = GetLastError();
            iVar3 = FUN_0044c220();
            if (iVar3 == 0) {
              LOCK();
              *piVar1 = 1;
              UNLOCK();
            }
          }
          else {
            DVar4 = GetLastError();
            iVar3 = FUN_0044c220();
            if (iVar3 == 0) {
              LOCK();
              *piVar1 = 1;
              UNLOCK();
            }
          }
          SetLastError(DVar4);
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}

