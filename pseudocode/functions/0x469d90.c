// rea decompile_all
// name: FUN_00469d90
// address: 0x469d90
// body: available
// range: 0x469d90-0x469eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00469d90(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  CutResult CVar2;
  void **ppvVar3;
  void **ppvVar4;
  void **ppvVar5;
  QListData *in_ECX;
  uint uStack_30;
  code *local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059ed0d;
  local_10 = ExceptionList;
  uStack_30 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_30;
  ExceptionList = &local_10;
  local_1c = param_2;
  local_18 = uStack_30;
  iVar1 = QListData::size(in_ECX);
  CVar2 = QtPrivate::QContainerImplHelper::mid(iVar1,&local_1c,&param_3);
  if ((CVar2 == 0) || (CVar2 == 1)) {
    *param_1 = shared_null_exref;
  }
  else if (CVar2 == 2) {
    FUN_00467100(in_ECX);
  }
  else {
    local_20 = shared_null_exref;
    local_8 = 0;
    if (param_3 < 1) {
      *param_1 = shared_null_exref;
      local_20 = shared_null_exref;
      FUN_004674c0();
    }
    else {
      FUN_0046b820(param_3);
      local_8 = CONCAT31(local_8._1_3_,1);
      *(int *)(local_20 + 0xc) = param_3;
      ppvVar3 = QListData::begin(in_ECX);
      ppvVar3 = ppvVar3 + local_1c;
      ppvVar4 = QListData::end((QListData *)&local_20);
      ppvVar5 = QListData::begin((QListData *)&local_20);
      FUN_00469ff0(ppvVar5,ppvVar4,ppvVar3);
      *param_1 = local_20;
      local_20 = shared_null_exref;
      FUN_004674c0();
    }
  }
  ExceptionList = local_10;
  return param_1;
}

