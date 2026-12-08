// rea decompile_all
// name: FUN_004f7f10
// address: 0x4f7f10
// body: available
// range: 0x4f7f10-0x4f801f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f7f10(QObject *param_1)

{
  void *_Memory;
  char cVar1;
  int *piVar2;
  QObject *pQVar3;
  ExternalRefCountData *pEVar4;
  int iVar5;
  bool bVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005b15e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((param_1 != (QObject *)0x0) &&
     (cVar1 = FUN_004f70f0(DAT_011299cc ^ (int)register0x00000010 - 4U), cVar1 == '\0')) {
    ExceptionList = local_10;
    return;
  }
  if ((DAT_011306b0 == (void *)0x0) ||
     (piVar2 = (int *)FUN_00433ea0((int)DAT_011306b0 + 4), *piVar2 == 0)) {
    pQVar3 = (QObject *)0x0;
  }
  else {
    pQVar3 = (QObject *)DAT_011306b4;
  }
  if (pQVar3 == param_1) {
    ExceptionList = local_10;
    return;
  }
  if (((DAT_011306b0 != (void *)0x0) &&
      (piVar2 = (int *)FUN_00433ea0((int)DAT_011306b0 + 4), *piVar2 != 0)) && (DAT_011306b4 != 0)) {
    if ((DAT_011306b0 == (void *)0x0) ||
       (piVar2 = (int *)FUN_00433ea0((int)DAT_011306b0 + 4), *piVar2 == 0)) {
      iVar5 = 0;
    }
    else {
      iVar5 = DAT_011306b4;
    }
    (**(code **)(*(int *)(iVar5 + 0x18) + 0x1c))(1);
  }
  if (param_1 == (QObject *)0x0) {
    pEVar4 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar4 = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  }
  _Memory = DAT_011306b0;
  DAT_011306b4 = (int)param_1;
  bVar6 = DAT_011306b0 != (void *)0x0;
  DAT_011306b0 = pEVar4;
  if (bVar6) {
    piVar2 = (int *)FUN_00433eb0(_Memory);
    LOCK();
    iVar5 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar5 == 1) {
      free(_Memory);
    }
  }
  ExceptionList = local_10;
  return;
}

