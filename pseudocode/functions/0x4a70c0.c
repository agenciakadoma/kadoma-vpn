// rea decompile_all
// name: FUN_004a70c0
// address: 0x4a70c0
// body: available
// range: 0x4a70c0-0x4a72d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004a70c0(undefined4 param_1,QHashData *param_2,char param_3)

{
  QHashData *pQVar1;
  int iVar2;
  int *piVar3;
  QHashData *pQVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  QHashData *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a704d;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = (QHashData *)0x0;
  FUN_004a6280();
  local_20 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  pQVar1 = local_18 + 8;
  pQVar4 = local_18;
  piVar3 = (int *)FUN_00433ea0(pQVar1);
  if ((*piVar3 != 0) && (*piVar3 != -1)) {
    piVar3 = (int *)FUN_00433eb0(pQVar1);
    LOCK();
    *piVar3 = *piVar3 + 1;
    UNLOCK();
  }
  if (((byte)pQVar4[0x20] & 1) == 0) {
    piVar3 = (int *)FUN_00433ea0(pQVar4 + 8);
    if ((*piVar3 != 1) && (*piVar3 != 0)) {
      FUN_004a5d80();
    }
  }
  FUN_004a6830(&local_20);
  local_8._0_1_ = 2;
  FUN_0049f1e0(&local_20);
  FUN_00519230(param_1);
  if (param_3 == '\0') {
    FUN_004a6470();
    local_1c = 0;
    FUN_0049f2b0(&local_18);
    FUN_004a5f90(&local_1c);
    local_8._0_1_ = 4;
    FUN_0049f1e0(&local_1c);
    FUN_005191b0(param_1);
    local_24 = 0;
    FUN_004a6a60(&local_24,&param_2,&local_18);
    local_8._0_1_ = 5;
    FUN_0049f1e0(&local_24);
    FUN_005193a0(param_1);
    FUN_0049f460();
    FUN_0049f460();
    FUN_0049f460();
    local_8 = CONCAT31(local_8._1_3_,6);
  }
  else {
    FUN_0049f460();
    local_8 = CONCAT31(local_8._1_3_,3);
  }
  piVar3 = (int *)FUN_00433ea0();
  if (*piVar3 != 0) {
    if (*piVar3 == -1) goto LAB_004a7276;
    piVar3 = (int *)FUN_00433eb0();
    LOCK();
    iVar2 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar2 != 1) goto LAB_004a7276;
  }
  QHashData::free_helper(local_18,FUN_00436e60);
LAB_004a7276:
  local_8 = 7;
  piVar3 = (int *)FUN_00433ea0();
  if (*piVar3 != 0) {
    if (*piVar3 == -1) {
      ExceptionList = local_10;
      return;
    }
    piVar3 = (int *)FUN_00433eb0();
    LOCK();
    iVar2 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar2 != 1) {
      ExceptionList = local_10;
      return;
    }
  }
  QHashData::free_helper(param_2,FUN_00436e60);
  ExceptionList = local_10;
  return;
}

