// rea decompile_all
// name: FUN_00486270
// address: 0x486270
// body: available
// range: 0x486270-0x48657f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00486270(code *param_1)

{
  void **ppvVar1;
  char cVar2;
  uint uVar3;
  State SVar4;
  undefined4 uVar5;
  QPropertyAnimation *pQVar6;
  QWindow *pQVar7;
  QWidget *in_ECX;
  QVariantAnimation *this;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  QSize *pQVar12;
  QVariant local_64 [16];
  QPropertyAnimation *local_54;
  uint local_50;
  char local_49;
  code *local_48;
  QSize local_44 [8];
  QSize local_3c [8];
  undefined1 local_34 [16];
  code **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a26dc;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_50 = 0;
  local_14 = uVar3;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_24 = &local_48;
    local_48 = param_1;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005dbf78,0,2,local_34);
  }
  local_49 = '\0';
  if (*(QAbstractAnimation **)(in_ECX + 0x170) != (QAbstractAnimation *)0x0) {
    SVar4 = QAbstractAnimation::state(*(QAbstractAnimation **)(in_ECX + 0x170));
    if (SVar4 != 0) {
      local_49 = '\x01';
      QAbstractAnimation::stop(*(QAbstractAnimation **)(in_ECX + 0x170));
    }
  }
  local_48 = (code *)(uint)(param_1 != (code *)0x1);
  if (param_1 == (code *)0x0) {
    QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0xf4),0xd,0xd);
    QTimer::stop((QTimer *)(in_ECX + 0x144));
    QWidget::hide(*(QWidget **)(in_ECX + 0xfc));
  }
  FUN_00489a10(uVar3);
  if (in_ECX[0x16c] != (QWidget)0x0) {
    if (param_1 == (code *)0x1) {
      QWidget::show(*(QWidget **)(in_ECX + 0xfc));
      FUN_004842f0();
    }
    pQVar12 = local_3c;
    QWidget::size(in_ECX);
    if (local_49 == '\0') {
      FUN_004ebe20(in_ECX,local_48);
    }
    uVar5 = FUN_004899c0(pQVar12);
    FUN_004ec1b0(local_44,in_ECX,uVar5);
    if (*(int *)(in_ECX + 0x170) == 0) {
      pQVar6 = (QPropertyAnimation *)FUN_00595419(8,&DAT_010bba89);
      local_8 = 0;
      local_54 = pQVar6;
      if (pQVar6 == (QPropertyAnimation *)0x0) {
        this = (QVariantAnimation *)0x0;
      }
      else {
        QByteArray::QByteArray((QByteArray *)&local_48,"size",-1);
        local_8 = CONCAT31(local_8._1_3_,1);
        local_50 = 1;
        QPropertyAnimation::QPropertyAnimation
                  (pQVar6,(QObject *)in_ECX,(QByteArray *)&local_48,(QObject *)in_ECX);
        *(undefined ***)pQVar6 = QPropertyAnimation::vftable;
        this = (QVariantAnimation *)pQVar6;
      }
      *(QVariantAnimation **)(in_ECX + 0x170) = this;
      local_8 = 0xffffffff;
      if ((local_50 & 1) != 0) {
        QByteArray::~QByteArray((QByteArray *)&local_48);
        this = *(QVariantAnimation **)(in_ECX + 0x170);
      }
      QVariantAnimation::setDuration(this,200);
      cVar2 = FUN_00484600();
      if (cVar2 != '\0') {
        cVar2 = FUN_00507a60();
        if (cVar2 == '\0') {
          ppvVar1 = *(void ***)(in_ECX + 0x170);
          local_48 = finished_exref;
          local_54 = (QPropertyAnimation *)FUN_0059547c(0xc);
          if (local_54 == (QPropertyAnimation *)0x0) {
            pQVar6 = (QPropertyAnimation *)0x0;
          }
          else {
            *(undefined4 *)local_54 = 1;
            *(code **)(local_54 + 4) = FUN_00484db0;
            *(QWidget **)(local_54 + 8) = in_ECX;
            pQVar6 = local_54;
          }
          QObject::connectImpl
                    ((QObject *)&local_50,ppvVar1,(QObject *)&local_48,(void **)in_ECX,
                     (QSlotObjectBase *)0x0,(ConnectionType)pQVar6,(int *)0x0,(QMetaObject *)0x0);
          local_8 = 3;
          if (local_50 != 0) {
            QMetaObject::Connection::isConnected_helper((Connection *)&local_50);
          }
          local_8 = 0xffffffff;
          QMetaObject::Connection::~Connection((Connection *)&local_50);
        }
      }
    }
    cVar2 = FUN_00484600();
    if (cVar2 != '\0') {
      cVar2 = FUN_00507a60();
      if (cVar2 == '\0') {
        iVar11 = 0;
        iVar10 = 0;
        iVar9 = 0;
        iVar8 = 0;
        pQVar7 = QWidget::windowHandle(in_ECX);
        QtWin::extendFrameIntoClientArea(pQVar7,iVar8,iVar9,iVar10,iVar11);
      }
    }
    QVariant::QVariant(local_64,local_3c);
    local_8 = 4;
    QVariantAnimation::setStartValue(*(QVariantAnimation **)(in_ECX + 0x170),local_64);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_64);
    QVariant::QVariant((QVariant *)&local_24,local_44);
    local_8 = 5;
    QVariantAnimation::setEndValue(*(QVariantAnimation **)(in_ECX + 0x170),(QVariant *)&local_24);
    local_8 = 0xffffffff;
    QVariant::~QVariant((QVariant *)&local_24);
    QAbstractAnimation::start(*(QAbstractAnimation **)(in_ECX + 0x170),0);
  }
  ExceptionList = local_10;
  return;
}

