// rea decompile_all
// name: FUN_004bc930
// address: 0x4bc930
// body: available
// range: 0x4bc930-0x4bcaa0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004bc930(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  DWORD dwErrCode;
  int iStack_64;
  undefined4 local_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 *local_38;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a9b2d;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 == 0) {
    if (param_2 != 0) {
      iStack_64 = param_2;
      FUN_005951ba();
    }
  }
  else if (param_1 == 1) {
    puVar2 = *(undefined4 **)(param_4 + 4);
    local_48 = *puVar2;
    uStack_44 = puVar2[1];
    iStack_40 = puVar2[2];
    iStack_3c = puVar2[3];
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_24 = &local_48;
      local_20 = 0;
      iStack_64 = 2;
      local_1c = 0x10;
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e5a28,0);
    }
    local_38 = (undefined4 *)0x0;
    local_8 = 0;
    iStack_64 = iStack_3c;
    cVar3 = FUN_005787b0(local_48,uStack_44,iStack_40);
    if (cVar3 != '\0') {
      LOCK();
      if (local_38 == (undefined4 *)0x0) {
        local_38 = (undefined4 *)0x0;
      }
      UNLOCK();
      iStack_64 = 0x4bca06;
      piVar4 = (int *)FUN_0056ed90();
      if (*piVar4 != 0 || piVar4[1] != 0) {
        LOCK();
        if (local_38 == (undefined4 *)0x0) {
          local_38 = (undefined4 *)0x0;
        }
        UNLOCK();
        FUN_0056ed90(&iStack_64);
        FUN_0051aef0();
      }
    }
    iStack_64 = iStack_40;
    FUN_0051b090(local_48,uStack_44);
    puVar2 = local_38;
    LOCK();
    local_38 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar2 != (undefined4 *)0x0) {
      LOCK();
      piVar4 = puVar2 + 1;
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 + -1 < 0) {
        dwErrCode = GetLastError();
        iStack_64 = 0x4bca6e;
        (**(code **)*puVar2)();
        iStack_64 = 0x4bca75;
        SetLastError(dwErrCode);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

