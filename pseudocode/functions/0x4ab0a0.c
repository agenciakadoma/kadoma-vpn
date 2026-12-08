// rea decompile_all
// name: FUN_004ab0a0
// address: 0x4ab0a0
// body: available
// range: 0x4ab0a0-0x4ab1f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ab0a0(void)

{
  void *_Memory;
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  QWidget *pQVar4;
  ExternalRefCountData *pEVar5;
  int *piVar6;
  int iVar7;
  int in_ECX;
  undefined *puVar8;
  QString local_4c [4];
  undefined **local_48;
  QString local_44 [4];
  QKeyEvent local_40 [44];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a76df;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_40 + 0x3c);
  ExceptionList = &local_10;
  local_14 = uVar2;
  bVar1 = QGuiApplication::isRightToLeft();
  puVar8 = &DAT_01000059;
  if (bVar1) {
    puVar8 = &DAT_01000060;
  }
  uVar3 = QString::QString(local_4c);
  local_8 = 0;
  QKeyEvent::QKeyEvent(local_40,6,puVar8,0,uVar3,0,1,uVar2);
  local_8 = CONCAT31(local_8._1_3_,2);
  QString::~QString(local_4c);
  QCoreApplication::instance();
  QCoreApplication::sendEvent(*(QObject **)(in_ECX + 0x10),(QEvent *)local_40);
  pQVar4 = QWidget::focusWidget(*(QWidget **)(in_ECX + 8));
  if (pQVar4 == (QWidget *)0x0) {
    pEVar5 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar5 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)pQVar4);
  }
  _Memory = *(void **)(in_ECX + 0x14);
  *(ExternalRefCountData **)(in_ECX + 0x14) = pEVar5;
  *(QWidget **)(in_ECX + 0x18) = pQVar4;
  if (_Memory != (void *)0x0) {
    piVar6 = (int *)FUN_00433eb0(_Memory);
    LOCK();
    iVar7 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar7 == 1) {
      free(_Memory);
    }
  }
  iVar7 = FUN_00566790(&local_48);
  local_8._0_1_ = 3;
  QLineEdit::setText(*(QLineEdit **)(in_ECX + 0x10),(QString *)(iVar7 + 4));
  local_8 = CONCAT31(local_8._1_3_,2);
  local_48 = FamRT::CUniversalString::vftable;
  QString::~QString(local_44);
  QLineEdit::selectAll(*(QLineEdit **)(in_ECX + 0x10));
  QWidget::hide(*(QWidget **)(in_ECX + 0xc));
  QWidget::show(*(QWidget **)(in_ECX + 0x10));
  QWidget::setFocus(*(QWidget **)(in_ECX + 0x10));
  QKeyEvent::~QKeyEvent(local_40);
  ExceptionList = local_10;
  return;
}

