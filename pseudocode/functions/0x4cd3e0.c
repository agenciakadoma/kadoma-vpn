// rea decompile_all
// name: FUN_004cd3e0
// address: 0x4cd3e0
// body: available
// range: 0x4cd3e0-0x4cd4ab inclusive
// range: 0x4cd667-0x4cd688 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004cd57d) */
/* WARNING: Removing unreachable block (ram,0x004cd588) */

undefined4
FUN_004cd3e0(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  undefined4 uStack_74;
  uint uStack_70;
  undefined1 *local_60;
  int local_5c;
  int local_58;
  undefined1 local_54 [16];
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  iVar1 = param_9;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005abe15;
  local_10 = ExceptionList;
  uStack_70 = DAT_011299cc ^ (uint)(local_54 + 0x50);
  ExceptionList = &local_10;
  local_14 = uStack_70;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_60 = param_2;
    local_58 = param_1;
    local_44 = &local_58;
    local_34 = &local_60;
    local_24 = &local_5c;
    uStack_74 = (int *)local_54;
    local_5c = param_9;
    local_40 = 0;
    local_3c = 4;
    local_38 = 0;
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e6328,0);
  }
  switch(param_2) {
  case (undefined1 *)0x4:
    if (*(char *)(in_ECX + 0x3f7) != '\0') {
      uStack_74 = (int *)0x4cd667;
      FUN_004c9d90();
    }
    break;
  case (undefined1 *)0x5:
  case (undefined1 *)0xf:
    if (iVar1 != 0) {
      local_58 = 0;
      uStack_74 = &local_58;
      uStack_8 = 0;
      cVar2 = FUN_005787b0(param_3,param_4,param_5);
      if (cVar2 != '\0') {
        if (param_2 == (undefined1 *)0x5) {
          if (iVar1 == 0x3fb) {
            local_60 = (undefined1 *)&uStack_74;
            LOCK();
            if (local_58 == 0) {
              local_58 = 0;
            }
            UNLOCK();
            if ((local_58 == 0) || (local_58 == 8)) {
              uStack_74 = (int *)0x0;
            }
            else {
              LOCK();
              *(int *)(local_58 + 4) = *(int *)(local_58 + 4) + 1;
              UNLOCK();
              uStack_74 = (int *)local_58;
            }
            LOCK();
            UNLOCK();
            local_5c = 0;
            uStack_8._0_1_ = 1;
            LOCK();
            if (local_58 == 0) {
              local_58 = 0;
            }
            UNLOCK();
            FUN_0056eec0(local_54 + -0x24);
            uStack_8 = (uint)uStack_8._1_3_ << 8;
            FUN_004c7a70();
            uStack_74 = (int *)0x4cd5d6;
            FUN_0043bcd0();
            ExceptionList = local_10;
            return 1;
          }
          uStack_74 = &param_3;
          FUN_004b30f0();
        }
        else if (param_2 == (undefined1 *)0xf) {
          uStack_74 = &param_3;
          FUN_004b2f00();
          uStack_74 = (int *)0x4cd536;
          FUN_0043bcd0();
          ExceptionList = local_10;
          return 1;
        }
      }
      uStack_74 = (int *)0x4cd5f1;
      FUN_0043bcd0();
    }
    break;
  case (undefined1 *)0x6:
    if ((iVar1 != 0) && (iVar1 != 0x405)) {
      uStack_74 = (int *)&param_7;
      FUN_004b30b0();
    }
    break;
  case (undefined1 *)0xa:
    if ((iVar1 != 0) && (iVar1 != 0x405)) {
      uStack_74 = (int *)&param_7;
      FUN_004b2c90();
    }
    break;
  case (undefined1 *)0x10:
    if (iVar1 != 0) {
      uStack_74 = (int *)&param_7;
      FUN_004b2fc0();
    }
    break;
  case (undefined1 *)0x11:
    if (iVar1 != 0) {
      uStack_74 = (int *)&param_7;
      FUN_004b3130();
    }
    break;
  case (undefined1 *)0x17:
  case (undefined1 *)0x18:
  case (undefined1 *)0x19:
  case (undefined1 *)0x1a:
    if (iVar1 != 0) {
      uStack_74 = (int *)0x80004005;
      FUN_004b2e30();
    }
  }
  ExceptionList = local_10;
  return 1;
}

