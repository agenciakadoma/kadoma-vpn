// rea decompile_all
// name: FUN_004f6eb0
// address: 0x4f6eb0
// body: available
// range: 0x4f6eb0-0x4f707b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f6eb0(QObject *param_1)

{
  QObject *pQVar1;
  void *pvVar2;
  char cVar3;
  int *piVar4;
  ExternalRefCountData *pEVar5;
  int iVar6;
  QObject *in_ECX;
  bool bVar7;
  
  if (param_1 != (QObject *)0x0) {
    pQVar1 = param_1 + 0x38;
    if (((((*(int *)(param_1 + 0x38) != 0) &&
          (piVar4 = (int *)FUN_00433ea0(*(int *)(param_1 + 0x38) + 4), *piVar4 != 0)) &&
         (*(int *)(param_1 + 0x3c) != 0)) &&
        ((DAT_011306a8 != (void *)0x0 &&
         (piVar4 = (int *)FUN_00433ea0((int)DAT_011306a8 + 4), *piVar4 != 0)))) &&
       (DAT_011306ac != 0)) {
      cVar3 = FUN_004f70f0();
      if (cVar3 != '\0') {
        FUN_004f78d0();
      }
      pEVar5 = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
      pvVar2 = *(void **)(in_ECX + 0x40);
      *(QObject **)(in_ECX + 0x44) = param_1;
      *(ExternalRefCountData **)(in_ECX + 0x40) = pEVar5;
      if (pvVar2 != (void *)0x0) {
        piVar4 = (int *)FUN_00433eb0(pvVar2);
        LOCK();
        iVar6 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          free(pvVar2);
        }
      }
      FUN_004f6260(pQVar1);
      if ((*(int *)(in_ECX + 0x38) == 0) ||
         (piVar4 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x38) + 4), *piVar4 == 0)) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(in_ECX + 0x3c);
      }
      if (in_ECX == (QObject *)0x0) {
        pEVar5 = (ExternalRefCountData *)0x0;
      }
      else {
        pEVar5 = QtSharedPointer::ExternalRefCountData::getAndRef(in_ECX);
      }
      pvVar2 = *(void **)(iVar6 + 0x40);
      *(ExternalRefCountData **)(iVar6 + 0x40) = pEVar5;
      *(QObject **)(iVar6 + 0x44) = in_ECX;
      if (pvVar2 != (void *)0x0) {
        piVar4 = (int *)FUN_00433eb0(pvVar2);
        LOCK();
        iVar6 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          free(pvVar2);
        }
      }
      if (in_ECX == (QObject *)0x0) {
        pEVar5 = (ExternalRefCountData *)0x0;
      }
      else {
        pEVar5 = QtSharedPointer::ExternalRefCountData::getAndRef(in_ECX);
      }
      pvVar2 = *(void **)pQVar1;
      *(ExternalRefCountData **)pQVar1 = pEVar5;
      *(QObject **)(param_1 + 0x3c) = in_ECX;
      if (pvVar2 != (void *)0x0) {
        piVar4 = (int *)FUN_00433eb0(pvVar2);
        LOCK();
        iVar6 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          free(pvVar2);
        }
      }
      cVar3 = FUN_004f5ef0(&DAT_011306a8,param_1);
      if (cVar3 != '\0') {
        if (in_ECX == (QObject *)0x0) {
          pEVar5 = (ExternalRefCountData *)0x0;
        }
        else {
          pEVar5 = QtSharedPointer::ExternalRefCountData::getAndRef(in_ECX);
        }
        pvVar2 = DAT_011306a8;
        bVar7 = DAT_011306a8 != (void *)0x0;
        DAT_011306a8 = pEVar5;
        DAT_011306ac = (int)in_ECX;
        if (bVar7) {
          piVar4 = (int *)FUN_00433eb0(pvVar2);
          LOCK();
          iVar6 = *piVar4;
          *piVar4 = *piVar4 + -1;
          UNLOCK();
          if (iVar6 == 1) {
            free(pvVar2);
          }
        }
      }
    }
  }
  return;
}

