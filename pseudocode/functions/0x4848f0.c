// rea decompile_all
// name: FUN_004848f0
// address: 0x4848f0
// body: available
// range: 0x4848f0-0x484a9e inclusive
// range: 0x484afa-0x484b17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004848f0(QWidget *param_1,QFocusEvent *param_2)

{
  QFocusEvent *this;
  QKeyEvent *this_00;
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  QString *this_01;
  FocusReason FVar5;
  QAbstractItemModel *pQVar6;
  undefined4 uVar7;
  int iVar8;
  QWidget *pQVar9;
  int *piVar10;
  QWidget *in_ECX;
  QWidget *pQVar11;
  undefined4 *puVar12;
  QModelIndex local_30 [16];
  QString local_20 [4];
  QObject *local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  this = param_2;
  pQVar11 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a23bf;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_18 = 0;
  if ((param_1 != *(QWidget **)(in_ECX + 0xc4)) || (*(short *)(param_2 + 8) != 9)) {
    pQVar9 = QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(in_ECX + 0xf4));
    if ((pQVar11 == pQVar9) && (*(short *)(this + 8) == 0x6e)) {
      uVar3 = FUN_004897c0(uVar4);
      ExceptionList = local_10;
      return (bool)uVar3;
    }
    if (pQVar11 != in_ECX) {
      ExceptionList = local_10;
      return false;
    }
    goto LAB_00484a0f;
  }
  QCoreApplication::instance();
  local_1c = (QObject *)QApplication::focusWidget();
  if ((local_1c == (QObject *)0x0) || (bVar1 = QObject::inherits(local_1c,"QListView"), !bVar1)) {
LAB_00484992:
    local_11 = '\0';
  }
  else {
    this_01 = (QString *)QObject::objectName(local_1c);
    local_8 = 0;
    local_18 = 1;
    bVar1 = QString::operator==(this_01,"CompleterListView");
    local_11 = '\x01';
    if (!bVar1) goto LAB_00484992;
  }
  local_8 = 0xffffffff;
  if ((local_18 & 1) != 0) {
    QString::~QString(local_20);
  }
  if (local_11 != '\0') {
    ExceptionList = local_10;
    return false;
  }
  FVar5 = QFocusEvent::reason(this);
  if ((FVar5 != 4) &&
     (pQVar6 = QAbstractItemView::model(*(QAbstractItemView **)(in_ECX + 0xf4)),
     pQVar6 != (QAbstractItemModel *)0x0)) {
    pQVar6 = QAbstractItemView::model(*(QAbstractItemView **)(in_ECX + 0xf4));
    iVar8 = *(int *)pQVar6;
    uVar7 = QModelIndex::QModelIndex(local_30);
    iVar8 = (**(code **)(iVar8 + 0x38))(uVar7);
    if (0 < iVar8) {
      FUN_0047d6a0(0);
      FUN_0047d740();
    }
    pQVar11 = param_1;
  }
LAB_00484a0f:
  this_00 = (QKeyEvent *)param_2;
  if ((*(short *)(param_2 + 8) == 2) && (cVar2 = FUN_00482280(), cVar2 != '\0')) {
    FUN_00481e80();
  }
  else if (*(short *)(this_00 + 8) == 6) {
    switch(*(undefined4 *)(this_00 + 0x18)) {
    case 0x1000000:
      QWidget::close(in_ECX);
      break;
    case 0x1000001:
    case 0x1000002:
      puVar12 = &param_1;
      piVar10 = (int *)QKeyEvent::modifiers(this_00);
      if (*piVar10 == 0x4000000) {
        iVar8 = FUN_004899c0(puVar12);
        FUN_00486fa0(iVar8 != 1);
      }
      break;
    case 0x1000004:
    case 0x1000005:
      bVar1 = QWidget::isEnabled(*(QWidget **)(in_ECX + 0xf4));
      if (!bVar1) {
        ExceptionList = local_10;
        return true;
      }
    }
  }
  bVar1 = QDialog::eventFilter((QDialog *)in_ECX,(QObject *)pQVar11,(QEvent *)this_00);
  ExceptionList = local_10;
  return bVar1;
}

