// rea decompile_all
// name: FUN_004f8950
// address: 0x4f8950
// body: available
// range: 0x4f8950-0x4f8d44 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QObject * FUN_004f8950(QHBoxLayout *param_1,QString *param_2,QString *param_3,QLabel *param_4)

{
  QRadioButton *pQVar1;
  QVBoxLayout *pQVar2;
  QLabel *pQVar3;
  undefined4 *puVar4;
  QWidget *in_ECX;
  QVariant local_24 [16];
  QWidget *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b1869;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  QWidget::QWidget(in_ECX,param_4,0,DAT_011299cc ^ (uint)(local_24 + 0x20));
  local_8 = 0;
  *(undefined ***)in_ECX = _anon_8F18ADF2::CLanguageRowWidget::vftable;
  *(undefined ***)(in_ECX + 8) = _anon_8F18ADF2::CLanguageRowWidget::vftable;
  QString::QString((QString *)(in_ECX + 0x18),(QString *)param_1);
  QString::QString((QString *)(in_ECX + 0x1c),param_2);
  QString::QString((QString *)(in_ECX + 0x20),param_3);
  local_8._0_1_ = 3;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  QWidget::setAttribute(in_ECX,0x4a,true);
  QWidget::setAttribute(in_ECX,0x5d,true);
  QWidget::setMouseTracking(in_ECX,true);
  QWidget::setFocusPolicy(in_ECX,0xb);
  param_4 = (QLabel *)QString::fromAscii_helper("LanguageRowWidget",0x11);
  local_8._0_1_ = 4;
  QObject::setObjectName((QObject *)in_ECX,(QString *)&param_4);
  local_8._0_1_ = 3;
  QString::~QString((QString *)&param_4);
  QVariant::QVariant(local_24,false);
  local_8._0_1_ = 5;
  QObject::setProperty((QObject *)in_ECX,"hovered",local_24);
  local_8._0_1_ = 3;
  QVariant::~QVariant(local_24);
  QVariant::QVariant(local_24,false);
  local_8._0_1_ = 6;
  QObject::setProperty((QObject *)local_14,"focused",local_24);
  QVariant::~QVariant(local_24);
  param_1 = (QHBoxLayout *)FUN_00595419(0x10,&DAT_010bba89);
  local_8._0_1_ = 7;
  param_4 = (QLabel *)param_1;
  if (param_1 == (QHBoxLayout *)0x0) {
    param_1 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(param_1,local_14);
    *(undefined ***)param_1 = QHBoxLayout::vftable;
    *(undefined ***)(param_1 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 3;
  if (param_1 != (QHBoxLayout *)0x0) {
    QLayout::setContentsMargins((QLayout *)param_1,4,2,4,2);
    QBoxLayout::setSpacing((QBoxLayout *)param_1,6);
    pQVar1 = (QRadioButton *)FUN_00595419(0x18,&DAT_010bba89);
    local_8._0_1_ = 8;
    param_4 = (QLabel *)pQVar1;
    if (pQVar1 == (QRadioButton *)0x0) {
      pQVar1 = (QRadioButton *)0x0;
    }
    else {
      QRadioButton::QRadioButton(pQVar1,local_14);
      *(undefined ***)pQVar1 = QRadioButton::vftable;
      *(undefined ***)(pQVar1 + 8) = QRadioButton::vftable;
    }
    local_8._0_1_ = 3;
    *(QRadioButton **)(local_14 + 0x24) = pQVar1;
    if (pQVar1 != (QRadioButton *)0x0) {
      QWidget::setSizePolicy((QWidget *)pQVar1,0,0);
      QWidget::setFocusPolicy(*(QWidget **)(local_14 + 0x24),0);
      QBoxLayout::addWidget((QBoxLayout *)param_1,*(undefined4 *)(local_14 + 0x24),0,0x80);
      pQVar2 = (QVBoxLayout *)FUN_00595419(0x10,&DAT_010bba89);
      local_8._0_1_ = 9;
      param_4 = (QLabel *)pQVar2;
      if (pQVar2 == (QVBoxLayout *)0x0) {
        pQVar2 = (QVBoxLayout *)0x0;
      }
      else {
        QVBoxLayout::QVBoxLayout(pQVar2);
        *(undefined ***)pQVar2 = QVBoxLayout::vftable;
        *(undefined ***)(pQVar2 + 8) = QVBoxLayout::vftable;
      }
      local_8._0_1_ = 3;
      if (pQVar2 != (QVBoxLayout *)0x0) {
        QLayout::setContentsMargins((QLayout *)pQVar2,0,0,0,0);
        QBoxLayout::setSpacing((QBoxLayout *)pQVar2,0);
        pQVar3 = (QLabel *)FUN_00595419(0x18,&DAT_010bba89);
        local_8._0_1_ = 10;
        param_4 = pQVar3;
        if (pQVar3 == (QLabel *)0x0) {
          pQVar3 = (QLabel *)0x0;
        }
        else {
          QLabel::QLabel(pQVar3,(QObject *)(local_14 + 0x1c),local_14,0);
          *(undefined ***)pQVar3 = QLabel::vftable;
          *(undefined ***)(pQVar3 + 8) = QLabel::vftable;
        }
        *(QLabel **)(local_14 + 0x28) = pQVar3;
        pQVar3 = (QLabel *)FUN_00595419(0x18,&DAT_010bba89);
        local_8._0_1_ = 0xb;
        param_4 = pQVar3;
        if (pQVar3 == (QLabel *)0x0) {
          pQVar3 = (QLabel *)0x0;
        }
        else {
          QLabel::QLabel(pQVar3,(QObject *)(local_14 + 0x20),local_14,0);
          *(undefined ***)pQVar3 = QLabel::vftable;
          *(undefined ***)(pQVar3 + 8) = QLabel::vftable;
        }
        local_8._0_1_ = 3;
        *(QLabel **)(local_14 + 0x2c) = pQVar3;
        if ((*(int *)(local_14 + 0x28) != 0) && (pQVar3 != (QLabel *)0x0)) {
          param_4 = (QLabel *)QString::fromAscii_helper("LanguageNativeLabel",0x13);
          local_8._0_1_ = 0xc;
          QObject::setObjectName(*(QObject **)(local_14 + 0x28),(QString *)&param_4);
          local_8._0_1_ = 3;
          QString::~QString((QString *)&param_4);
          param_4 = (QLabel *)QString::fromAscii_helper("LanguageEnglishLabel",0x14);
          local_8._0_1_ = 0xd;
          QObject::setObjectName(*(QObject **)(local_14 + 0x2c),(QString *)&param_4);
          local_8 = CONCAT31(local_8._1_3_,3);
          QString::~QString((QString *)&param_4);
          QWidget::setSizePolicy(*(QWidget **)(local_14 + 0x28),7,0);
          QWidget::setSizePolicy(*(QWidget **)(local_14 + 0x2c),7,0);
          puVar4 = (undefined4 *)FUN_004fa0b0(&param_4);
          QLabel::setAlignment(*(QLabel **)(local_14 + 0x28),*puVar4);
          puVar4 = (undefined4 *)FUN_004fa0b0(&param_4);
          QLabel::setAlignment(*(QLabel **)(local_14 + 0x2c),*puVar4);
          QWidget::setAttribute(*(QWidget **)(local_14 + 0x28),0x33,true);
          QWidget::setAttribute(*(QWidget **)(local_14 + 0x2c),0x33,true);
          QBoxLayout::addWidget((QBoxLayout *)pQVar2,*(undefined4 *)(local_14 + 0x28),0,0);
          QBoxLayout::addWidget((QBoxLayout *)pQVar2,*(undefined4 *)(local_14 + 0x2c),0,0);
          QBoxLayout::addLayout((QBoxLayout *)param_1,(QLayout *)pQVar2,1);
        }
      }
    }
  }
  ExceptionList = local_10;
  return (QObject *)local_14;
}

