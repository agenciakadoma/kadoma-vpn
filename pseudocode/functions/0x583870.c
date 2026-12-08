// rea decompile_all
// name: FUN_00583870
// address: 0x583870
// body: available
// range: 0x583870-0x58397c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x58397b to 0x58398c FUN_0058398c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00583950) */
/* WARNING: Removing unreachable block (ram,0x0058395a) */

undefined4 FUN_00583870(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  DWORD dwErrCode;
  int iVar6;
  uint uStack_38;
  undefined4 *local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005be15d;
  local_10 = ExceptionList;
  uStack_38 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_1c = (undefined4 *)0x0;
  local_8 = 0;
  local_18 = uStack_38;
  cVar3 = FUN_00583ad0(param_1,&local_1c,0);
  if (cVar3 != '\0') {
    LOCK();
    if (local_1c == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    UNLOCK();
    cVar3 = FUN_005827a0(param_2);
    if (cVar3 != '\0') {
      FUN_0056f3e0(*param_1,param_1[1],param_2);
      local_8 = CONCAT31(local_8._1_3_,1);
      LOCK();
      if (local_1c == (undefined4 *)0x0) {
        local_1c = (undefined4 *)0x0;
      }
      UNLOCK();
      iVar4 = FUN_00582820();
      if (iVar4 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = iVar4 + 8;
        if (iVar6 != 0) {
          LOCK();
          *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
          UNLOCK();
        }
      }
      LOCK();
      UNLOCK();
      FUN_00586af0(iVar6);
      uVar5 = FUN_0058398c();
      return uVar5;
    }
  }
  puVar2 = local_1c;
  LOCK();
  local_1c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar2 + 1;
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar2)(1);
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return 1;
}

