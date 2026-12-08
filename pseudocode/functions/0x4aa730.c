// rea decompile_all
// name: FUN_004aa730
// address: 0x4aa730
// body: available
// range: 0x4aa730-0x4aa85c inclusive
// range: 0x4aa860-0x4aa93e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004aa730(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  QArrayData *pQVar4;
  QArrayData *pQVar5;
  int *in_ECX;
  QString *pQVar6;
  QString *pQVar7;
  QString *pQVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a7580;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar3 = (int *)FUN_00433ea0(*in_ECX);
  if ((*piVar3 == 1) || (bVar2 = true, *piVar3 == 0)) {
    bVar2 = false;
  }
  local_8 = 0;
  pQVar4 = QArrayData::allocate(0x24,4,param_1,param_2);
  if (pQVar4 == (QArrayData *)0x0) {
    qBadAlloc();
  }
  *(undefined4 *)(pQVar4 + 4) = *(undefined4 *)(*in_ECX + 4);
  iVar1 = *in_ECX;
  pQVar8 = (QString *)(*(int *)(iVar1 + 0xc) + iVar1);
  pQVar6 = (QString *)(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 0x24 + iVar1);
  if (pQVar8 != pQVar6) {
    pQVar5 = pQVar4 + *(int *)(pQVar4 + 0xc);
    if (bVar2) {
      do {
        pQVar7 = pQVar8 + 0x24;
        QString::QString((QString *)pQVar5,pQVar8);
        QString::QString((QString *)(pQVar5 + 4),pQVar8 + 4);
        QString::QString((QString *)(pQVar5 + 8),pQVar8 + 8);
        QString::QString((QString *)(pQVar5 + 0xc),pQVar8 + 0xc);
        QString::QString((QString *)(pQVar5 + 0x10),pQVar8 + 0x10);
        QString::QString((QString *)(pQVar5 + 0x14),pQVar8 + 0x14);
        QString::QString((QString *)(pQVar5 + 0x18),pQVar8 + 0x18);
        *(undefined4 *)(pQVar5 + 0x1c) = *(undefined4 *)(pQVar8 + 0x1c);
        *(undefined4 *)(pQVar5 + 0x20) = *(undefined4 *)(pQVar8 + 0x20);
        pQVar5 = (QArrayData *)(pQVar5 + 0x24);
        pQVar8 = pQVar7;
      } while (pQVar7 != pQVar6);
    }
    else {
      do {
        pQVar7 = pQVar8 + 0x24;
        QString::QString((QString *)pQVar5,pQVar8);
        QString::QString((QString *)(pQVar5 + 4),pQVar8 + 4);
        QString::QString((QString *)(pQVar5 + 8),pQVar8 + 8);
        QString::QString((QString *)(pQVar5 + 0xc),pQVar8 + 0xc);
        QString::QString((QString *)(pQVar5 + 0x10),pQVar8 + 0x10);
        QString::QString((QString *)(pQVar5 + 0x14),pQVar8 + 0x14);
        QString::QString((QString *)(pQVar5 + 0x18),pQVar8 + 0x18);
        *(undefined4 *)(pQVar5 + 0x1c) = *(undefined4 *)(pQVar8 + 0x1c);
        *(undefined4 *)(pQVar5 + 0x20) = *(undefined4 *)(pQVar8 + 0x20);
        pQVar5 = (QArrayData *)(pQVar5 + 0x24);
        pQVar8 = pQVar7;
      } while (pQVar7 != pQVar6);
    }
  }
  *(uint *)(pQVar4 + 8) =
       (*(uint *)(*in_ECX + 8) ^ *(uint *)(pQVar4 + 8)) & 0x7fffffff ^ *(uint *)(*in_ECX + 8);
  iVar1 = *in_ECX;
  piVar3 = (int *)FUN_00433ea0(iVar1);
  if (*piVar3 != 0) {
    if (*piVar3 == -1) goto LAB_004aa929;
    piVar3 = (int *)FUN_00433eb0(iVar1);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 != 1) goto LAB_004aa929;
  }
  FUN_004a9f70(*in_ECX);
LAB_004aa929:
  *in_ECX = (int)pQVar4;
  ExceptionList = local_10;
  return;
}

