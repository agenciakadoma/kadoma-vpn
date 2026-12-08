// rea decompile_all
// name: FUN_00486e10
// address: 0x486e10
// body: available
// range: 0x486e10-0x486f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00486e10(void)

{
  int iVar1;
  int iVar2;
  void *_Memory;
  bool bVar3;
  QWidget *pQVar4;
  ExternalRefCountData *pEVar5;
  int *piVar6;
  QWidget *in_ECX;
  uint local_2c;
  undefined1 local_28 [16];
  uint *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  iVar2 = *(int *)(in_ECX + 0x134);
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_2c = (uint)(iVar2 != 0);
    local_18 = &local_2c;
    local_14 = 0;
    local_10 = 4;
    local_c = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005dc018,0,2,local_28);
  }
  bVar3 = QWidget::isEnabled(*(QWidget **)(in_ECX + 0x104));
  if (bVar3) {
    pQVar4 = QWidget::focusWidget(in_ECX);
    if (pQVar4 == (QWidget *)0x0) {
      pEVar5 = (ExternalRefCountData *)0x0;
    }
    else {
      pEVar5 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)pQVar4);
    }
    _Memory = *(void **)(in_ECX + 0x13c);
    *(ExternalRefCountData **)(in_ECX + 0x13c) = pEVar5;
    *(QWidget **)(in_ECX + 0x140) = pQVar4;
    if (_Memory != (void *)0x0) {
      piVar6 = (int *)FUN_00433eb0(_Memory);
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        free(_Memory);
      }
    }
  }
  FUN_00489a10();
  FUN_0049ac40(iVar2 != 0,0);
  bVar3 = iVar2 == 0;
  QWidget::setEnabled(*(QWidget **)(in_ECX + 0xa4),bVar3);
  QWidget::setEnabled(*(QWidget **)(in_ECX + 0xc4),bVar3);
  QWidget::setEnabled(*(QWidget **)(in_ECX + 0xf4),bVar3);
  QWidget::setEnabled(*(QWidget **)(in_ECX + 0xac),bVar3);
  QWidget::setEnabled(*(QWidget **)(in_ECX + 0x90),bVar3);
  bVar3 = QWidget::isEnabled(*(QWidget **)(in_ECX + 0x104));
  if (!bVar3) {
    return;
  }
  if (*(int *)(in_ECX + 0x13c) == 0) {
    return;
  }
  piVar6 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x13c) + 4);
  if (*piVar6 == 0) {
    return;
  }
  if (*(int *)(in_ECX + 0x140) == 0) {
    return;
  }
  if ((*(int *)(in_ECX + 0x13c) == 0) ||
     (piVar6 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x13c) + 4), *piVar6 == 0)) {
    pQVar4 = (QWidget *)0x0;
  }
  else {
    pQVar4 = *(QWidget **)(in_ECX + 0x140);
  }
  QWidget::setFocus(pQVar4);
  return;
}

