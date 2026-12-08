// rea decompile_all
// name: FUN_00495f30
// address: 0x495f30
// body: available
// range: 0x495f30-0x4961e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00495f30(void)

{
  QObject *this;
  bool bVar1;
  int iVar2;
  int iVar3;
  QString *pQVar4;
  QListWidgetItem *this_00;
  QVariant *this_01;
  QStyle *pQVar5;
  QLayout *pQVar6;
  TimerType TVar7;
  QSlotObjectBase *pQVar8;
  QWidget *in_ECX;
  QVariant local_34 [16];
  QString local_24 [4];
  QSlotObjectBase *local_20;
  int local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a48ab;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_1c = FUN_00435910(local_14);
  iVar2 = FUN_004f98c0();
  if (-1 < iVar2) {
    iVar3 = QListData::size((QListData *)(in_ECX + 0x1d8));
    if (iVar2 < iVar3) {
      pQVar4 = (QString *)QListData::at((QListData *)(in_ECX + 0x1d8),iVar2);
      QString::QString(local_18,pQVar4);
      local_8 = 0;
      FUN_00435dd0(local_18,&DAT_0112de98);
      FUN_004964a0(in_ECX);
      QMetaObject::tr((QMetaObject *)&PTR_DAT_010a77e0,(char *)&local_1c,"Search",0);
      local_8._0_1_ = 1;
      FUN_004fab40(&local_1c);
      local_8 = (uint)local_8._1_3_ << 8;
      QString::~QString((QString *)&local_1c);
      QMetaObject::tr((QMetaObject *)&PTR_DAT_010a77e0,(char *)&local_1c,"No languages found",0);
      local_8._0_1_ = 2;
      FUN_004fa670(&local_1c);
      local_8 = (uint)local_8._1_3_ << 8;
      QString::~QString((QString *)&local_1c);
      FUN_00437ae0(*(undefined4 *)(in_ECX + 100),*(undefined4 *)(in_ECX + 0x84));
      local_20 = (QSlotObjectBase *)QListWidget::count(*(QListWidget **)(in_ECX + 0x8c));
      local_1c = 0;
      if (0 < (int)local_20) {
        do {
          this_00 = QListWidget::item(*(QListWidget **)(in_ECX + 0x8c),local_1c);
          if (this_00 == (QListWidgetItem *)0x0) goto LAB_004961bd;
          this_01 = (QVariant *)(**(code **)(*(int *)this_00 + 0xc))(local_34,0x100);
          local_8._0_1_ = 3;
          iVar2 = QVariant::toInt(this_01,(bool *)0x0);
          local_8 = (uint)local_8._1_3_ << 8;
          QVariant::~QVariant(local_34);
          pQVar4 = (QString *)FUN_00495a70(local_24,iVar2);
          local_8._0_1_ = 4;
          QListWidgetItem::setText(this_00,pQVar4);
          local_8 = (uint)local_8._1_3_ << 8;
          QString::~QString(local_24);
          local_1c = local_1c + 1;
        } while (local_1c < (int)local_20);
      }
      this = *(QObject **)(in_ECX + 0xdc);
      QCoreApplication::instance();
      bVar1 = QGuiApplication::isRightToLeft();
      QVariant::QVariant(local_34,bVar1);
      local_8._0_1_ = 5;
      if (this != (QObject *)0x0) {
        QObject::setProperty(this,"rtl",local_34);
        pQVar5 = QWidget::style((QWidget *)this);
        (**(code **)(*(int *)pQVar5 + 0x3c))(this);
        pQVar5 = QWidget::style((QWidget *)this);
        (**(code **)(*(int *)pQVar5 + 0x34))(this);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      QVariant::~QVariant(local_34);
      FUN_004f9d70();
      FUN_00495890();
      QWidget::updateGeometry(*(QWidget **)(in_ECX + 0xdc));
      pQVar6 = QWidget::layout(in_ECX);
      if (pQVar6 != (QLayout *)0x0) {
        pQVar6 = QWidget::layout(in_ECX);
        QLayout::activate(pQVar6);
      }
      QWidget::adjustSize(in_ECX);
      TVar7 = QTimer::defaultTypeFor(0);
      local_20 = (QSlotObjectBase *)FUN_0059547c(0xc);
      if (local_20 == (QSlotObjectBase *)0x0) {
        pQVar8 = (QSlotObjectBase *)0x0;
      }
      else {
        *(undefined4 *)local_20 = 1;
        *(code **)(local_20 + 4) = FUN_00495ba0;
        *(QWidget **)(local_20 + 8) = in_ECX;
        pQVar8 = local_20;
      }
      QTimer::singleShotImpl(0,TVar7,(QObject *)in_ECX,pQVar8);
      FUN_00518590();
LAB_004961bd:
      QString::~QString(local_18);
    }
  }
  ExceptionList = local_10;
  return;
}

