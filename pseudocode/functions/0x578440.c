// rea decompile_all
// name: FUN_00578440
// address: 0x578440
// body: available
// range: 0x578440-0x57854a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00578440(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  DWORD dwErrCode;
  int in_ECX;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 local_14 [8];
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_14 + 0x10);
  if (param_2 == 0 && param_3 == 0) {
    *param_1 = 0;
    return param_1;
  }
  local_c = (undefined4 *)0x0;
  piVar4 = *(int **)(in_ECX + 0x4c);
  if (piVar4 != (int *)0x0) {
    while ((piVar4 != (int *)(in_ECX + 0x4c) && (piVar4 + 2 != (int *)0x0))) {
      FUN_00573b40(piVar4 + 2);
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      if (local_c == (undefined4 *)0x0) break;
      LOCK();
      if (local_c == (undefined4 *)0x0) {
        local_c = (undefined4 *)0x0;
      }
      UNLOCK();
      puVar5 = &param_2;
      uVar3 = FUN_0056ed90(local_14);
      cVar2 = FUN_00442b50(uVar3,puVar5);
      puVar5 = local_c;
      if (cVar2 != '\0') {
        *param_1 = 0;
        LOCK();
        local_c = (undefined4 *)0x0;
        UNLOCK();
        LOCK();
        *param_1 = puVar5;
        UNLOCK();
        goto LAB_005784ef;
      }
      if ((piVar4 == (int *)0x0) || (piVar4 = (int *)*piVar4, piVar4 == (int *)0x0)) break;
    }
  }
  *param_1 = 0;
LAB_005784ef:
  puVar5 = local_c;
  LOCK();
  local_c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar5 != (undefined4 *)0x0) {
    LOCK();
    piVar4 = puVar5 + 1;
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar5)(1);
      SetLastError(dwErrCode);
    }
  }
  return param_1;
}

