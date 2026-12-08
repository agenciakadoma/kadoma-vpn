// rea decompile_all
// name: FUN_0048d1c0
// address: 0x48d1c0
// body: available
// range: 0x48d1c0-0x48d2cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048d1c0(bool param_1)

{
  int iVar1;
  void *_Memory;
  bool bVar2;
  QWidget *pQVar3;
  ExternalRefCountData *pEVar4;
  int *piVar5;
  QWidget *in_ECX;
  
  bVar2 = QWidget::isEnabled(*(QWidget **)(in_ECX + 0x100));
  if (bVar2) {
    pQVar3 = QWidget::focusWidget(in_ECX);
    if (pQVar3 == (QWidget *)0x0) {
      pEVar4 = (ExternalRefCountData *)0x0;
    }
    else {
      pEVar4 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)pQVar3);
    }
    _Memory = *(void **)(in_ECX + 0x128);
    *(ExternalRefCountData **)(in_ECX + 0x128) = pEVar4;
    *(QWidget **)(in_ECX + 300) = pQVar3;
    if (_Memory != (void *)0x0) {
      piVar5 = (int *)FUN_00433eb0(_Memory);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        free(_Memory);
      }
    }
  }
  FUN_0049ac40(param_1 ^ 1,1);
  QWidget::setEnabled(*(QWidget **)(in_ECX + 0xc4),param_1);
  QWidget::setEnabled(*(QWidget **)(in_ECX + 0xd4),param_1);
  bVar2 = QWidget::isEnabled(*(QWidget **)(in_ECX + 0x100));
  if ((bVar2) && (*(int *)(in_ECX + 0x128) != 0)) {
    piVar5 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x128) + 4);
    if ((*piVar5 != 0) && (*(int *)(in_ECX + 300) != 0)) {
      if (*(int *)(in_ECX + 0x128) != 0) {
        piVar5 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x128) + 4);
        if (*piVar5 != 0) {
          QWidget::setFocus(*(QWidget **)(in_ECX + 300));
          return;
        }
      }
      QWidget::setFocus((QWidget *)0x0);
    }
  }
  return;
}

