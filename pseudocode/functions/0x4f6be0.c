// rea decompile_all
// name: FUN_004f6be0
// address: 0x4f6be0
// body: available
// range: 0x4f6be0-0x4f6e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f6be0(void)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  ExternalRefCountData *pEVar4;
  QObject *in_ECX;
  QObject *pQVar5;
  int iVar6;
  bool bVar7;
  void *pvVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005b14c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_004f70f0(DAT_011299cc ^ (int)register0x00000010 - 4U);
  if (cVar2 != '\0') {
    FUN_004f78d0();
  }
  if (((DAT_011306a8 == (void *)0x0) ||
      (piVar3 = (int *)FUN_00433ea0((int)DAT_011306a8 + 4), *piVar3 == 0)) || (DAT_011306ac == 0)) {
    if (in_ECX == (QObject *)0x0) {
      pEVar4 = (ExternalRefCountData *)0x0;
    }
    else {
      pEVar4 = QtSharedPointer::ExternalRefCountData::getAndRef(in_ECX);
    }
    pvVar8 = DAT_011306a8;
    bVar7 = DAT_011306a8 != (void *)0x0;
    DAT_011306a8 = pEVar4;
    DAT_011306ac = (int)in_ECX;
    if (bVar7) {
      piVar3 = (int *)FUN_00433eb0(pvVar8);
      LOCK();
      iVar6 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar6 == 1) {
        free(pvVar8);
      }
    }
    if (in_ECX == (QObject *)0x0) {
      pEVar4 = (ExternalRefCountData *)0x0;
    }
    else {
      pEVar4 = QtSharedPointer::ExternalRefCountData::getAndRef(in_ECX);
    }
    pvVar8 = *(void **)(in_ECX + 0x38);
    *(ExternalRefCountData **)(in_ECX + 0x38) = pEVar4;
    *(QObject **)(in_ECX + 0x3c) = in_ECX;
    if (pvVar8 != (void *)0x0) {
      piVar3 = (int *)FUN_00433eb0(pvVar8);
      LOCK();
      iVar6 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar6 == 1) {
        free(pvVar8);
      }
    }
    iVar6 = *(int *)(in_ECX + 0x38);
    uVar1 = *(undefined4 *)(in_ECX + 0x3c);
    if (iVar6 != 0) {
      piVar3 = (int *)FUN_00433eb0(iVar6);
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
    pvVar8 = *(void **)(in_ECX + 0x40);
    *(int *)(in_ECX + 0x40) = iVar6;
    *(undefined4 *)(in_ECX + 0x44) = uVar1;
    if (pvVar8 == (void *)0x0) {
      ExceptionList = local_10;
      return;
    }
    piVar3 = (int *)FUN_00433eb0(pvVar8);
    LOCK();
    iVar6 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar6 != 1) {
      ExceptionList = local_10;
      return;
    }
    goto LAB_004f6e84;
  }
  if ((DAT_011306a8 == (void *)0x0) ||
     (piVar3 = (int *)FUN_00433ea0((int)DAT_011306a8 + 4), *piVar3 == 0)) {
    iVar6 = 0;
  }
  else {
    iVar6 = DAT_011306ac;
  }
  if ((*(int *)(iVar6 + 0x38) == 0) ||
     (piVar3 = (int *)FUN_00433ea0(*(int *)(iVar6 + 0x38) + 4), *piVar3 == 0)) {
    pQVar5 = (QObject *)0x0;
LAB_004f6c9f:
    pEVar4 = (ExternalRefCountData *)0x0;
  }
  else {
    pQVar5 = *(QObject **)(iVar6 + 0x3c);
    if (pQVar5 == (QObject *)0x0) goto LAB_004f6c9f;
    pEVar4 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar5);
  }
  pvVar8 = *(void **)(in_ECX + 0x38);
  *(ExternalRefCountData **)(in_ECX + 0x38) = pEVar4;
  *(QObject **)(in_ECX + 0x3c) = pQVar5;
  if (pvVar8 != (void *)0x0) {
    piVar3 = (int *)FUN_00433eb0(pvVar8);
    LOCK();
    iVar6 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar6 == 1) {
      free(pvVar8);
    }
  }
  iVar6 = *(int *)(pQVar5 + 0x40);
  uVar1 = *(undefined4 *)(pQVar5 + 0x44);
  if (iVar6 != 0) {
    piVar3 = (int *)FUN_00433eb0(iVar6);
    LOCK();
    *piVar3 = *piVar3 + 1;
    UNLOCK();
  }
  pvVar8 = *(void **)(in_ECX + 0x40);
  *(int *)(in_ECX + 0x40) = iVar6;
  *(undefined4 *)(in_ECX + 0x44) = uVar1;
  if (pvVar8 != (void *)0x0) {
    piVar3 = (int *)FUN_00433eb0(pvVar8);
    LOCK();
    iVar6 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar6 == 1) {
      free(pvVar8);
    }
  }
  if (in_ECX == (QObject *)0x0) {
    pEVar4 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar4 = QtSharedPointer::ExternalRefCountData::getAndRef(in_ECX);
  }
  pvVar8 = *(void **)(pQVar5 + 0x40);
  *(ExternalRefCountData **)(pQVar5 + 0x40) = pEVar4;
  *(QObject **)(pQVar5 + 0x44) = in_ECX;
  if (pvVar8 != (void *)0x0) {
    piVar3 = (int *)FUN_00433eb0(pvVar8);
    LOCK();
    iVar6 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar6 == 1) {
      free(pvVar8);
    }
  }
  if ((*(int *)(in_ECX + 0x40) == 0) ||
     (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x40) + 4), *piVar3 == 0)) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x44);
  }
  if (in_ECX == (QObject *)0x0) {
    pEVar4 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar4 = QtSharedPointer::ExternalRefCountData::getAndRef(in_ECX);
  }
  pvVar8 = *(void **)(iVar6 + 0x38);
  *(ExternalRefCountData **)(iVar6 + 0x38) = pEVar4;
  *(QObject **)(iVar6 + 0x3c) = in_ECX;
  if (pvVar8 == (void *)0x0) {
    ExceptionList = local_10;
    return;
  }
  piVar3 = (int *)FUN_00433eb0(pvVar8);
  LOCK();
  iVar6 = *piVar3;
  *piVar3 = *piVar3 + -1;
  UNLOCK();
  if (iVar6 != 1) {
    ExceptionList = local_10;
    return;
  }
LAB_004f6e84:
  free(pvVar8);
  ExceptionList = local_10;
  return;
}

