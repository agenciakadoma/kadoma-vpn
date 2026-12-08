// rea decompile_all
// name: FUN_004f48e0
// address: 0x4f48e0
// body: available
// range: 0x4f48e0-0x4f4a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004f48e0(undefined8 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  void **ppvVar5;
  void **ppvVar6;
  void **ppvVar7;
  int *piVar8;
  QListData *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b0ffe;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  *param_1 = 0;
  piVar4 = (int *)FUN_00433ea0(*(undefined4 *)in_ECX,uVar3);
  if ((*piVar4 != 1) && (*piVar4 != 0)) {
    FUN_004f3ec0(*(undefined4 *)(*(int *)in_ECX + 4));
  }
  ppvVar5 = QListData::begin(in_ECX);
  puVar2 = *ppvVar5;
  *(undefined4 *)param_1 = *puVar2;
  *(undefined4 *)((int)param_1 + 4) = puVar2[1];
  *puVar2 = 0;
  puVar2[1] = 0;
  local_8 = 0;
  piVar4 = (int *)FUN_00433ea0(*(undefined4 *)in_ECX,uVar3);
  if ((*piVar4 != 1) && (*piVar4 != 0)) {
    FUN_004f3ec0(*(undefined4 *)(*(int *)in_ECX + 4));
  }
  ppvVar5 = QListData::begin(in_ECX);
  piVar4 = (int *)FUN_00433ea0(*(undefined4 *)in_ECX);
  if ((*piVar4 != 1) && (*piVar4 != 0)) {
    ppvVar6 = QListData::begin(in_ECX);
    piVar4 = (int *)FUN_00433ea0(*(undefined4 *)in_ECX);
    if ((*piVar4 != 1) && (*piVar4 != 0)) {
      FUN_004f3ec0(*(undefined4 *)(*(int *)in_ECX + 4));
    }
    ppvVar7 = QListData::begin(in_ECX);
    ppvVar5 = ppvVar7 + ((int)ppvVar5 - (int)ppvVar6 >> 2);
  }
  piVar4 = *ppvVar5;
  if (piVar4 != (int *)0x0) {
    if (*piVar4 != 0) {
      piVar8 = (int *)FUN_00433eb0(*piVar4);
      LOCK();
      iVar1 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if ((iVar1 == 1) && ((void *)*piVar4 != (void *)0x0)) {
        free((void *)*piVar4);
      }
    }
    FUN_005951ba(piVar4,8);
  }
  QListData::erase(in_ECX,ppvVar5);
  ExceptionList = local_10;
  return param_1;
}

