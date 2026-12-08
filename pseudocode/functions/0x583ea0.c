// rea decompile_all
// name: FUN_00583ea0
// address: 0x583ea0
// body: available
// range: 0x583ea0-0x5840d2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00583f2e) */
/* WARNING: Removing unreachable block (ram,0x00583f38) */
/* WARNING: Removing unreachable block (ram,0x00583fd7) */
/* WARNING: Removing unreachable block (ram,0x00583fe1) */

undefined4 FUN_00583ea0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  DWORD dwErrCode;
  int in_ECX;
  int *piVar4;
  undefined4 *local_10;
  int *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_10 = (undefined4 *)0x0;
  local_c = (int *)0x0;
  iVar2 = FUN_00583dd0(param_1,param_2,&local_c,0);
  if (iVar2 != 0) {
    iVar2 = 0;
    LOCK();
    if (*local_c == 0) {
      *local_c = 0;
    }
    else {
      iVar2 = *local_c;
    }
    UNLOCK();
    if (iVar2 != 0) {
      local_10 = (undefined4 *)0x0;
      LOCK();
      if ((undefined4 *)*local_c == (undefined4 *)0x0) {
        *local_c = 0;
      }
      else {
        local_10 = (undefined4 *)*local_c;
      }
      UNLOCK();
      if ((local_10 == (undefined4 *)0x0) || (local_10 == (undefined4 *)0x8)) {
        local_10 = (undefined4 *)0x0;
      }
      else {
        LOCK();
        local_10[1] = local_10[1] + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      LOCK();
      if (local_10 == (undefined4 *)0x0) {
        local_10 = (undefined4 *)0x0;
      }
      UNLOCK();
      cVar1 = FUN_00582800();
      if ((cVar1 != '\0') && (FUN_0056f160(param_1,param_2), *(int *)(in_ECX + 0x7ac) != 0)) {
        LOCK();
        if (local_10 == (undefined4 *)0x0) {
          local_10 = (undefined4 *)0x0;
        }
        UNLOCK();
        iVar2 = FUN_00582820();
        if (iVar2 == 0) {
          local_c = (int *)0x0;
        }
        else {
          local_c = (int *)(iVar2 + 8);
          if (local_c != (int *)0x0) {
            LOCK();
            *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
            UNLOCK();
          }
        }
        LOCK();
        UNLOCK();
        LOCK();
        if (local_c == (int *)0x0) {
          local_c = (int *)0x0;
        }
        UNLOCK();
        if (local_c == (int *)0x0) {
          FUN_0043dd90();
          FUN_00582eb0();
          return 0;
        }
        LOCK();
        if (local_10 == (undefined4 *)0x0) {
          local_10 = (undefined4 *)0x0;
        }
        UNLOCK();
        LOCK();
        if (local_c == (int *)0x0) {
          local_c = (int *)0x0;
        }
        UNLOCK();
        if (local_c == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = local_c + -2;
        }
        iVar2 = **(int **)(in_ECX + 0x7ac);
        uVar3 = FUN_005822f0(param_3,param_4);
        (**(code **)(iVar2 + 0x70))(piVar4,in_ECX,uVar3);
        FUN_0043dd90();
      }
    }
  }
  LOCK();
  UNLOCK();
  if (local_10 != (undefined4 *)0x0) {
    LOCK();
    piVar4 = local_10 + 1;
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*local_10)(1);
      SetLastError(dwErrCode);
    }
  }
  return 1;
}

