// rea decompile_all
// name: FUN_004fd8f0
// address: 0x4fd8f0
// body: available
// range: 0x4fd8f0-0x4fda60 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QObject * FUN_004fd8f0(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  QList<QObject*> *pQVar5;
  void **ppvVar6;
  void **ppvVar7;
  QObject *pQVar8;
  undefined4 uVar9;
  int in_ECX;
  Data *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b21dd;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = (Data *)0x0;
  local_14 = uVar3;
  if ((*(int *)(in_ECX + 0x6c) == 0) ||
     (piVar4 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x6c) + 4,uVar3), *piVar4 == 0)) {
    pQVar8 = (QObject *)0x0;
  }
  else {
    pQVar8 = *(QObject **)(in_ECX + 0x70);
  }
  pQVar5 = QObject::children(pQVar8);
  FUN_004b52b0(pQVar5);
  local_8 = 0;
  piVar4 = (int *)FUN_00433ea0(local_18,uVar3);
  if ((*piVar4 != 1) && (*piVar4 != 0)) {
    FUN_004b6200(*(undefined4 *)(local_18 + 4));
  }
  ppvVar6 = QListData::begin((QListData *)&local_18);
  piVar4 = (int *)FUN_00433ea0(local_18);
  if ((*piVar4 != 1) && (*piVar4 != 0)) {
    FUN_004b6200(*(undefined4 *)(local_18 + 4));
  }
  ppvVar7 = QListData::end((QListData *)&local_18);
  for (; ppvVar6 != ppvVar7; ppvVar6 = ppvVar6 + 1) {
    pQVar8 = QMetaObject::cast((QMetaObject *)&PTR_DAT_010aada0,*ppvVar6);
    if (pQVar8 != (QObject *)0x0) {
      uVar9 = FUN_00504500(param_1);
      cVar2 = FUN_0044b2b0(uVar9);
      if ((cVar2 != '\0') && (cVar2 = FUN_004f7090(), cVar2 == '\0')) goto LAB_004fd9fe;
    }
  }
  pQVar8 = (QObject *)0x0;
LAB_004fd9fe:
  local_8 = 1;
  piVar4 = (int *)FUN_00433ea0(local_18);
  if (*piVar4 != 0) {
    if (*piVar4 == -1) {
      ExceptionList = local_10;
      return pQVar8;
    }
    piVar4 = (int *)FUN_00433eb0(local_18);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 != 1) {
      ExceptionList = local_10;
      return pQVar8;
    }
  }
  QListData::dispose(local_18);
  ExceptionList = local_10;
  return pQVar8;
}

