// rea decompile_all
// name: FUN_004fb2e0
// address: 0x4fb2e0
// body: available
// range: 0x4fb2e0-0x4fb439 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004fb2e0(QWidget *param_1,int param_2,undefined4 param_3,QEasingCurve param_4,byte param_5)

{
  uint uVar1;
  QGraphicsOpacityEffect *this;
  QObject *pQVar2;
  QPropertyAnimation *in_ECX;
  QVariant local_28 [16];
  QByteArray local_18 [7];
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b1d54;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_11 = param_5;
  local_8 = 0;
  QByteArray::QByteArray(local_18,"opacity",-1);
  this = (QGraphicsOpacityEffect *)FUN_00595419(8,&DAT_010bba89,uVar1);
  local_8._0_1_ = 2;
  if (this == (QGraphicsOpacityEffect *)0x0) {
    this = (QGraphicsOpacityEffect *)0x0;
  }
  else {
    QGraphicsOpacityEffect::QGraphicsOpacityEffect(this,(QObject *)param_1);
    *(undefined ***)this = QGraphicsOpacityEffect::vftable;
  }
  local_8._0_1_ = 1;
  QPropertyAnimation::QPropertyAnimation(in_ECX,(QObject *)this,local_18,(QObject *)0x0);
  local_8._0_1_ = 4;
  QByteArray::~QByteArray(local_18);
  *(undefined ***)in_ECX = CFadeEffect::vftable;
  if (param_1 != (QWidget *)0x0) {
    pQVar2 = QPropertyAnimation::targetObject(in_ECX);
    pQVar2 = QMetaObject::cast((QMetaObject *)staticMetaObject_exref,pQVar2);
    if (pQVar2 != (QObject *)0x0) {
      QWidget::setGraphicsEffect(param_1,(QGraphicsEffect *)pQVar2);
      QVariantAnimation::setDuration((QVariantAnimation *)in_ECX,param_2);
      QVariant::QVariant(local_28,local_11 ^ 1);
      local_8._0_1_ = 5;
      QVariantAnimation::setStartValue((QVariantAnimation *)in_ECX,local_28);
      local_8._0_1_ = 4;
      QVariant::~QVariant(local_28);
      QVariant::QVariant(local_28,(uint)local_11);
      local_8._0_1_ = 6;
      QVariantAnimation::setEndValue((QVariantAnimation *)in_ECX,local_28);
      local_8._0_1_ = 4;
      QVariant::~QVariant(local_28);
      QVariantAnimation::setEasingCurve((QVariantAnimation *)in_ECX,&param_4);
    }
  }
  QEasingCurve::~QEasingCurve(&param_4);
  ExceptionList = local_10;
  return;
}

