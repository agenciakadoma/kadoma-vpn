// rea decompile_all
// name: FUN_00445fc0
// address: 0x445fc0
// body: available
// range: 0x445fc0-0x446139 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0044602e) */
/* WARNING: Removing unreachable block (ram,0x00446038) */

void FUN_00445fc0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  DWORD dwErrCode;
  undefined4 uStack_64;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_40 = (undefined4 *)0x0;
  LOCK();
  puVar3 = (undefined4 *)**(int **)(param_2 + 4);
  if (puVar3 == (undefined4 *)0x0) {
    **(int **)(param_2 + 4) = 0;
  }
  else {
    local_40 = puVar3;
  }
  UNLOCK();
  if ((local_40 == (undefined4 *)0x0) || (local_40 == (undefined4 *)0x8)) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    LOCK();
    local_40[1] = local_40[1] + 1;
    UNLOCK();
  }
  LOCK();
  UNLOCK();
  puStack_c = &LAB_0059a47d;
  local_8 = 0;
  LOCK();
  if (local_40 == (undefined4 *)0x0) {
    local_40 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_40 != (undefined4 *)0x0) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      LOCK();
      if (local_40 == (undefined4 *)0x0) {
        local_40 = (undefined4 *)0x0;
      }
      UNLOCK();
      uStack_64 = 0x446091;
      puVar3 = (undefined4 *)FUN_00568c80();
      local_20 = 0;
      local_1c = 8;
      local_18 = 0;
      local_3c = *puVar3;
      local_38 = puVar3[1];
      local_24 = &local_3c;
      uStack_64 = 2;
      FUN_0043ae20(&DAT_01112030,&DAT_005d91a0,0);
    }
    LOCK();
    if (local_40 == (undefined4 *)0x0) {
      local_40 = (undefined4 *)0x0;
    }
    UNLOCK();
    FUN_00568c80(&uStack_64);
    FUN_00510a20();
  }
  LOCK();
  UNLOCK();
  if (local_40 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = local_40 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      dwErrCode = GetLastError();
      uStack_64 = 0x446117;
      (**(code **)*local_40)();
      uStack_64 = 0x44611e;
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return;
}

