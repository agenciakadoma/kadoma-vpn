// rea decompile_all
// name: FUN_004edae0
// address: 0x4edae0
// body: available
// range: 0x4edae0-0x4edd1a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004edae0(void)

{
  void **ppvVar1;
  uint uVar2;
  QGraphicsOpacityEffect *pQVar3;
  QPropertyAnimation *this;
  undefined4 *puVar4;
  QWidget *in_ECX;
  QVariantAnimation *this_00;
  QVariant local_2c [16];
  undefined4 *local_1c;
  uint local_18;
  QGraphicsOpacityEffect *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b02d7;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  local_18 = 0;
  pQVar3 = (QGraphicsOpacityEffect *)FUN_00595419(8,&DAT_010bba89,uVar2);
  local_8 = 0;
  local_14 = pQVar3;
  if (pQVar3 == (QGraphicsOpacityEffect *)0x0) {
    pQVar3 = (QGraphicsOpacityEffect *)0x0;
  }
  else {
    QGraphicsOpacityEffect::QGraphicsOpacityEffect(pQVar3,(QObject *)in_ECX);
    *(undefined ***)pQVar3 = QGraphicsOpacityEffect::vftable;
  }
  local_8 = 0xffffffff;
  *(QGraphicsOpacityEffect **)(in_ECX + 0x50) = pQVar3;
  if (pQVar3 != (QGraphicsOpacityEffect *)0x0) {
    QWidget::setGraphicsEffect(in_ECX,(QGraphicsEffect *)pQVar3);
    QGraphicsOpacityEffect::setOpacity(*(QGraphicsOpacityEffect **)(in_ECX + 0x50),1.0);
    this = (QPropertyAnimation *)FUN_00595419(8,&DAT_010bba89,uVar2);
    local_8 = 1;
    local_14 = (QGraphicsOpacityEffect *)this;
    if (this == (QPropertyAnimation *)0x0) {
      this_00 = (QVariantAnimation *)0x0;
    }
    else {
      QByteArray::QByteArray((QByteArray *)&local_1c,"opacity",-1);
      local_18 = 1;
      local_8 = CONCAT31(local_8._1_3_,2);
      QPropertyAnimation::QPropertyAnimation
                (this,*(QObject **)(in_ECX + 0x50),(QByteArray *)&local_1c,(QObject *)in_ECX);
      *(undefined ***)this = QPropertyAnimation::vftable;
      this_00 = (QVariantAnimation *)this;
    }
    *(QVariantAnimation **)(in_ECX + 0x54) = this_00;
    local_8 = 0xffffffff;
    if ((local_18 & 1) != 0) {
      QByteArray::~QByteArray((QByteArray *)&local_1c);
      this_00 = *(QVariantAnimation **)(in_ECX + 0x54);
    }
    if (this_00 != (QVariantAnimation *)0x0) {
      QVariantAnimation::setDuration(this_00,0x5dc);
      QVariant::QVariant(local_2c,1);
      local_8 = 4;
      QVariantAnimation::setStartValue(*(QVariantAnimation **)(in_ECX + 0x54),local_2c);
      local_8 = 0xffffffff;
      QVariant::~QVariant(local_2c);
      QVariant::QVariant(local_2c,0);
      local_8 = 5;
      QVariantAnimation::setEndValue(*(QVariantAnimation **)(in_ECX + 0x54),local_2c);
      local_8 = 0xffffffff;
      QVariant::~QVariant(local_2c);
      QEasingCurve::QEasingCurve((QEasingCurve *)&local_1c,3);
      local_8 = 6;
      QVariantAnimation::setEasingCurve
                (*(QVariantAnimation **)(in_ECX + 0x54),(QEasingCurve *)&local_1c);
      local_8 = 0xffffffff;
      QEasingCurve::~QEasingCurve((QEasingCurve *)&local_1c);
      ppvVar1 = *(void ***)(in_ECX + 0x54);
      local_14 = (QGraphicsOpacityEffect *)finished_exref;
      local_1c = (undefined4 *)FUN_0059547c();
      if (local_1c == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        *local_1c = 1;
        local_1c[1] = FUN_004ed9d0;
        local_1c[2] = in_ECX;
        puVar4 = local_1c;
      }
      QObject::connectImpl
                ((QObject *)&local_18,ppvVar1,(QObject *)&local_14,(void **)in_ECX,
                 (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x1,(QMetaObject *)0x0);
      local_8 = 7;
      if (local_18 != 0) {
        QMetaObject::Connection::isConnected_helper((Connection *)&local_18);
      }
      QMetaObject::Connection::~Connection((Connection *)&local_18);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}

