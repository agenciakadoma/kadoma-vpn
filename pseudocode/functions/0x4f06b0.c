// rea decompile_all
// name: FUN_004f06b0
// address: 0x4f06b0
// body: available
// range: 0x4f06b0-0x4f0910 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f06b0(undefined4 param_1)

{
  void **ppvVar1;
  int iVar2;
  QPushButton *pQVar3;
  QGridLayout *pQVar4;
  QWidget *in_ECX;
  undefined4 *puVar5;
  QPushButton *local_28;
  code *local_24;
  undefined4 *local_20;
  QTypedArrayData<unsigned_short> *local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b08ab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  QWidget::QWidget(in_ECX,param_1,0,DAT_011299cc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  *(undefined ***)in_ECX = CHideWidget::vftable;
  *(undefined ***)(in_ECX + 8) = CHideWidget::vftable;
  pQVar3 = (QPushButton *)FUN_00595419(0x18,&DAT_010bba89);
  local_8._0_1_ = 1;
  local_28 = pQVar3;
  if (pQVar3 == (QPushButton *)0x0) {
    pQVar3 = (QPushButton *)0x0;
  }
  else {
    QPushButton::QPushButton(pQVar3,in_ECX);
    *(undefined ***)pQVar3 = QPushButton::vftable;
    *(undefined ***)(pQVar3 + 8) = QPushButton::vftable;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  *(QPushButton **)(in_ECX + 0x18) = pQVar3;
  QWidget::setAttribute(in_ECX,0x5d,true);
  if (*(int *)(in_ECX + 0x18) != 0) {
    local_1c = QString::fromAscii_helper("HideToastsWidget",0x10);
    local_8._0_1_ = 2;
    QObject::setObjectName(*(QObject **)(in_ECX + 0x18),(QString *)&local_1c);
    local_8 = (uint)local_8._1_3_ << 8;
    QString::~QString((QString *)&local_1c);
    QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0x18),7,0);
    FUN_004f09c0();
    pQVar4 = (QGridLayout *)FUN_00595419(0x10,&DAT_010bba89);
    local_8._0_1_ = 3;
    local_28 = (QPushButton *)pQVar4;
    if (pQVar4 == (QGridLayout *)0x0) {
      pQVar4 = (QGridLayout *)0x0;
    }
    else {
      QGridLayout::QGridLayout(pQVar4);
      *(undefined ***)pQVar4 = QGridLayout::vftable;
      *(undefined ***)(pQVar4 + 8) = QGridLayout::vftable;
    }
    local_8 = (uint)local_8._1_3_ << 8;
    if (pQVar4 != (QGridLayout *)0x0) {
      QLayout::setContentsMargins((QLayout *)pQVar4,0,0,0,0);
      QLayout::addWidget((QLayout *)pQVar4,*(QWidget **)(in_ECX + 0x18));
      QWidget::setLayout(in_ECX,(QLayout *)pQVar4);
      QWidget::setVisible(in_ECX,false);
      ppvVar1 = *(void ***)(in_ECX + 0x18);
      local_24 = FUN_00520960;
      local_20 = (undefined4 *)0x0;
      local_18 = clicked_exref;
      local_14 = 0;
      local_28 = (QPushButton *)FUN_0059547c(0x10);
      if (local_28 == (QPushButton *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *(undefined4 *)local_28 = 1;
        *(code **)((int)local_28 + 4) = FUN_004f0950;
        *(code **)((int)local_28 + 8) = local_24;
        *(undefined4 **)((int)local_28 + 0xc) = local_20;
        puVar5 = (undefined4 *)local_28;
      }
      QObject::connectImpl
                ((QObject *)&local_1c,ppvVar1,(QObject *)&local_18,(void **)in_ECX,
                 (QSlotObjectBase *)&local_24,(ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0);
      QMetaObject::Connection::~Connection((Connection *)&local_1c);
      iVar2 = DAT_0112dca8;
      if (DAT_0112dca8 != 0) {
        local_18 = FUN_004f09c0;
        local_14 = 0;
        local_1c = (QTypedArrayData<unsigned_short> *)FUN_00510b10;
        local_20 = (undefined4 *)FUN_0059547c(0x10);
        if (local_20 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          *local_20 = 1;
          local_20[1] = FUN_004f0950;
          local_20[2] = local_18;
          local_20[3] = local_14;
          puVar5 = local_20;
        }
        QObject::connectImpl
                  ((QObject *)&local_28,(void **)iVar2,(QObject *)&local_1c,(void **)in_ECX,
                   (QSlotObjectBase *)&local_18,(ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0
                  );
        QMetaObject::Connection::~Connection((Connection *)&local_28);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

