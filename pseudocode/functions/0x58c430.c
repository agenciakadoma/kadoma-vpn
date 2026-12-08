// rea decompile_all
// name: FUN_0058c430
// address: 0x58c430
// body: available
// range: 0x58c430-0x58c5d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0058c430(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  DWORD dwErrCode;
  int in_ECX;
  int *piVar6;
  uint local_20;
  int *local_1c;
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1 == 0) {
    return 0;
  }
  FUN_0058c330();
  *(undefined4 *)(param_1 + 0xc) = 0;
  uStack_14 = 0;
  piStack_10 = (int *)0x0;
  iStack_c = 0;
  FUN_0052db90();
  iStack_c = 0;
  piVar6 = (int *)(in_ECX + 0xc);
  local_20 = 0;
  local_1c = piVar6;
LAB_0058c4a0:
  do {
    piVar6 = (int *)*piVar6;
    if (((piVar6 != (int *)0x0) && (piVar6 != local_1c)) && (piVar6 != (int *)0xfffffff8)) {
      piVar4 = (int *)FUN_00595419(0xc,&DAT_010bba89);
      if (piVar4 == (int *)0x0) {
LAB_0058c5ad:
        FUN_0058c330();
        FUN_0052dba0();
        return 0;
      }
      piVar4[1] = (int)piVar4;
      piVar1 = piVar4 + 2;
      *piVar1 = 0;
      *piVar4 = (int)&uStack_14;
      piVar4[1] = (int)piStack_10;
      if (piStack_10 != (int *)0x0) {
        *piStack_10 = (int)piVar4;
      }
      iStack_c = iStack_c + 1;
      piStack_10 = piVar4;
      if (piVar1 == (int *)0x0) goto LAB_0058c5ad;
      iVar5 = 0;
      LOCK();
      iVar2 = piVar6[4];
      if (iVar2 == 0) {
        piVar6[4] = 0;
      }
      else {
        iVar5 = iVar2;
      }
      UNLOCK();
      if (iVar5 != 0) {
        LOCK();
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      puVar3 = (undefined4 *)*piVar1;
      *piVar1 = iVar5;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        piVar4 = puVar3 + 1;
        iVar2 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar2 + -1 < 0) {
          dwErrCode = GetLastError();
          (**(code **)*puVar3)(1);
          SetLastError(dwErrCode);
        }
      }
      if (piVar6 != (int *)0x0) goto LAB_0058c4a0;
    }
    local_20 = local_20 + 1;
    piVar6 = local_1c + 3;
    local_1c = piVar6;
    if (0x7f < local_20) {
      FUN_0052dbd0(param_1 + 4);
      piVar6 = (int *)(param_1 + 0xc);
      if (piVar6 != (int *)0x0) {
        iVar2 = *piVar6;
        *piVar6 = iStack_c;
        iStack_c = iVar2;
      }
      FUN_0058c330();
      FUN_0052dba0();
      return 1;
    }
  } while( true );
}

