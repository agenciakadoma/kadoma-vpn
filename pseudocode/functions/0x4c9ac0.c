// rea decompile_all
// name: FUN_004c9ac0
// address: 0x4c9ac0
// body: available
// range: 0x4c9ac0-0x4c9be6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004c9b17) */
/* WARNING: Removing unreachable block (ram,0x004c9b21) */

void FUN_004c9ac0(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  DWORD dwErrCode;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar4 = (undefined4 *)((int)param_2 + 4);
  param_2 = (undefined4 *)0x0;
  LOCK();
  puVar2 = *(undefined4 **)*puVar4;
  if (puVar2 == (undefined4 *)0x0) {
    *(int *)*puVar4 = 0;
  }
  else {
    param_2 = puVar2;
  }
  UNLOCK();
  if (param_2 != (undefined4 *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  LOCK();
  UNLOCK();
  puStack_c = &LAB_005ab8bd;
  local_8 = 0;
  LOCK();
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = 0;
    LOCK();
    iVar5 = *(int *)(*param_1 + 0x280);
    if (iVar5 == 0) {
      *(int *)(*param_1 + 0x280) = 0;
    }
    else {
      iVar3 = iVar5;
    }
    UNLOCK();
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)0x0;
      LOCK();
      if (param_2 != (undefined4 *)0x0) {
        puVar4 = param_2;
      }
      UNLOCK();
      LOCK();
      if (*(int *)(*param_1 + 0x280) == 0) {
        *(int *)(*param_1 + 0x280) = 0;
      }
      UNLOCK();
      iVar5 = FUN_00587530(puVar4);
      if (iVar5 != 0) {
        FUN_004d6190();
      }
      FUN_004947b0();
      ExceptionList = local_10;
      return;
    }
  }
  LOCK();
  UNLOCK();
  if (param_2 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = param_2 + 1;
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*param_2)(1);
      SetLastError(dwErrCode);
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

