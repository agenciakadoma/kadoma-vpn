// rea decompile_all
// name: FUN_004866d0
// address: 0x4866d0
// body: available
// range: 0x4866d0-0x486a0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004866d0(int param_1)

{
  bool bVar1;
  QModelIndex *pQVar2;
  QItemSelectionModel *this;
  QVariant *pQVar3;
  QString *pQVar4;
  QScrollBar *pQVar5;
  void **ppvVar6;
  void **ppvVar7;
  QStandardItem *pQVar8;
  uint uVar9;
  QObject *pQVar10;
  TimerType TVar11;
  QObject *in_ECX;
  QVariant local_68 [16];
  QVariant local_58 [16];
  QVariant local_48 [16];
  QStandardItem *local_38;
  QStandardItemModel *local_34;
  int local_30;
  QObject *local_2c;
  uint local_28;
  QString *local_24;
  int local_20;
  QObject *local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a2794;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_48 + 0x44);
  ExceptionList = &local_10;
  local_30 = param_1;
  local_1c = in_ECX;
  QString::QString((QString *)&local_18);
  local_8 = 0;
  pQVar2 = (QModelIndex *)QAbstractItemView::currentIndex(*(QAbstractItemView **)(in_ECX + 0xf4));
  bVar1 = QModelIndex::isValid(pQVar2);
  if (bVar1) {
    this = QAbstractItemView::selectionModel(*(QAbstractItemView **)(in_ECX + 0xf4));
    bVar1 = QItemSelectionModel::hasSelection(this);
    if (bVar1) {
      pQVar3 = local_58;
      pQVar2 = (QModelIndex *)
               QAbstractItemView::currentIndex(*(QAbstractItemView **)(in_ECX + 0xf4));
      pQVar3 = (QVariant *)QModelIndex::data(pQVar2,(int)pQVar3);
      local_8._0_1_ = 1;
      pQVar4 = (QString *)QVariant::toString(pQVar3);
      QString::operator=((QString *)&local_18,pQVar4);
      QString::~QString((QString *)&local_28);
      local_8 = (uint)local_8._1_3_ << 8;
      QVariant::~QVariant(local_48);
    }
  }
  pQVar5 = QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(in_ECX + 0xf4));
  local_2c = (QObject *)QAbstractSlider::value((QAbstractSlider *)pQVar5);
  local_34 = (QStandardItemModel *)(in_ECX + 0x160);
  QStandardItemModel::clear(local_34);
  local_28 = 0;
  ppvVar6 = QListData::begin((QListData *)(param_1 + 8));
  ppvVar7 = QListData::end((QListData *)(param_1 + 8));
  if (ppvVar6 != ppvVar7) {
    do {
      local_24 = *ppvVar6;
      pQVar8 = (QStandardItem *)FUN_00595419(8,&DAT_010bba89);
      local_8._0_1_ = 2;
      local_38 = pQVar8;
      if (pQVar8 == (QStandardItem *)0x0) {
        pQVar8 = (QStandardItem *)0x0;
      }
      else {
        QStandardItem::QStandardItem(pQVar8,local_24);
        *(undefined ***)pQVar8 = QStandardItem::vftable;
      }
      local_8 = (uint)local_8._1_3_ << 8;
      QVariant::QVariant(local_68,*(uint *)(local_24 + 4));
      local_8._0_1_ = 3;
      (**(code **)(*(int *)pQVar8 + 8))(local_68,DAT_01112128);
      local_8 = (uint)local_8._1_3_ << 8;
      QVariant::~QVariant(local_68);
      QVariant::QVariant(local_58,local_24);
      local_8._0_1_ = 4;
      (**(code **)(*(int *)pQVar8 + 8))(local_58,3);
      local_8 = (uint)local_8._1_3_ << 8;
      QVariant::~QVariant(local_58);
      QVariant::QVariant(local_48,*(uint *)(local_30 + 4) <= *(uint *)(local_24 + 4));
      local_8._0_1_ = 5;
      (**(code **)(*(int *)pQVar8 + 8))(local_48,DAT_0111212c);
      local_8 = (uint)local_8._1_3_ << 8;
      QVariant::~QVariant(local_48);
      QStandardItemModel::appendRow(local_34,pQVar8);
      uVar9 = *(uint *)(local_24 + 4);
      if (*(uint *)(local_24 + 4) < local_28) {
        uVar9 = local_28;
      }
      ppvVar6 = ppvVar6 + 1;
      local_28 = uVar9;
    } while (ppvVar6 != ppvVar7);
    in_ECX = local_1c;
  }
  (**(code **)(**(int **)(in_ECX + 0x168) + 0x98))(0,0);
  FUN_00481390(local_28);
  if (*(int *)(local_18 + 4) != 0) {
    pQVar2 = (QModelIndex *)FUN_00484b30(local_48,&local_18);
    bVar1 = QModelIndex::isValid(pQVar2);
    if (bVar1) {
      pQVar2 = (QModelIndex *)FUN_00484b30(local_48,&local_18);
      QAbstractItemView::setCurrentIndex(*(QAbstractItemView **)(in_ECX + 0xf4),pQVar2);
    }
  }
  FUN_00489a10();
  pQVar5 = QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(in_ECX + 0xf4));
  pQVar10 = (QObject *)QAbstractSlider::value((QAbstractSlider *)pQVar5);
  if (pQVar10 != local_2c) {
    pQVar10 = local_2c;
    pQVar5 = QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(in_ECX + 0xf4));
    QAbstractSlider::setValue((QAbstractSlider *)pQVar5,(int)pQVar10);
  }
  bVar1 = QWidget::underMouse(*(QWidget **)(in_ECX + 0xf4));
  if (bVar1) {
    QCursor::pos();
    QCursor::setPos(local_20 + 1,(int)local_1c);
    local_2c = local_1c;
    TVar11 = QTimer::defaultTypeFor(0);
    local_38 = (QStandardItem *)FUN_0059547c(0x10);
    if (local_38 == (QStandardItem *)0x0) {
      pQVar8 = (QStandardItem *)0x0;
    }
    else {
      *(undefined4 *)local_38 = 1;
      *(code **)(local_38 + 4) = FUN_00484d20;
      *(int *)(local_38 + 8) = local_20;
      *(QObject **)(local_38 + 0xc) = local_2c;
      pQVar8 = local_38;
    }
    QTimer::singleShotImpl(0,TVar11,in_ECX,(QSlotObjectBase *)pQVar8);
  }
  QString::~QString((QString *)&local_18);
  ExceptionList = local_10;
  return;
}

