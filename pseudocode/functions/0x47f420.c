// rea decompile_all
// name: FUN_0047f420
// address: 0x47f420
// body: available
// range: 0x47f420-0x47f72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047f420(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  QPropertyAnimation *pQVar6;
  QSize *pQVar7;
  QWidget *in_ECX;
  uint uVar8;
  int iVar9;
  QEasingCurve aQStack_52 [2];
  QModelIndex local_44 [8];
  QSize local_3c [4];
  QPropertyAnimation *local_38;
  QModelIndex local_34 [16];
  int local_24;
  QPropertyAnimation *local_20;
  QByteArray local_1c [4];
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a1975;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = 0;
  local_11 = QWidget::isVisible(in_ECX);
  if (!(bool)local_11) {
    QWidget::show(in_ECX);
    iVar9 = 0;
    iVar1 = QWidget::width(*(QWidget **)(in_ECX + 0x1c));
    QWidget::resize(*(QWidget **)(in_ECX + 0x1c),iVar1,iVar9);
    iVar9 = 0;
    iVar1 = QWidget::width(in_ECX);
    QWidget::resize(in_ECX,iVar1,iVar9);
  }
  piVar2 = (int *)FUN_0047f960();
  iVar1 = *piVar2;
  QModelIndex::QModelIndex(local_34);
  iVar9 = (**(code **)(iVar1 + 0x38))();
  iVar1 = *(int *)(in_ECX + 0x28);
  if (iVar9 <= iVar1) {
    piVar2 = (int *)FUN_0047f960();
    iVar1 = *piVar2;
    QModelIndex::QModelIndex(local_44);
    iVar1 = (**(code **)(iVar1 + 0x38))();
  }
  iVar9 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0xdc))();
  iVar3 = QFrame::frameWidth(*(QFrame **)(in_ECX + 0x1c));
  iVar1 = iVar9 * iVar1 + iVar3 * 2;
  local_24 = iVar1;
  iVar9 = QWidget::height(in_ECX);
  if (iVar9 != iVar1) {
    QWidget::setMinimumHeight(in_ECX,0);
    QWidget::setMinimumHeight(*(QWidget **)(in_ECX + 0x1c),0);
    if (local_11 == '\0') {
      QWidget::show(in_ECX);
      iVar9 = iVar1;
      iVar3 = QWidget::width(*(QWidget **)(in_ECX + 0x1c));
      QWidget::resize(*(QWidget **)(in_ECX + 0x1c),iVar3,iVar9);
      iVar9 = QWidget::width(in_ECX);
      QWidget::resize(in_ECX,iVar9,iVar1);
      local_38 = (QPropertyAnimation *)FUN_00595419(8);
      local_8 = 5;
      if (local_38 != (QPropertyAnimation *)0x0) {
        QEasingCurve::QEasingCurve(aQStack_52 + -0xe,6);
        FUN_0047f0c0(in_ECX,0x96,0);
      }
    }
    else {
      iVar9 = QFrame::frameWidth(*(QFrame **)(in_ECX + 0x1c));
      iVar3 = QWidget::height(in_ECX);
      iVar4 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0xdc))();
      uVar5 = ((iVar1 + iVar9 * -2) - iVar3) / iVar4;
      uVar8 = (int)uVar5 >> 0x1f;
      if (0xe < (int)((uVar5 ^ uVar8) - uVar8)) {
        iVar9 = iVar1;
        iVar3 = QWidget::width(in_ECX);
        QWidget::resize(in_ECX,iVar3,iVar9);
        iVar9 = QWidget::width(*(QWidget **)(in_ECX + 0x1c));
        QWidget::resize(*(QWidget **)(in_ECX + 0x1c),iVar9,iVar1);
        ExceptionList = local_10;
        return;
      }
      iVar1 = QWidget::height(*(QWidget **)(in_ECX + 0x1c));
      pQVar6 = (QPropertyAnimation *)FUN_00595419(8,&DAT_010bba89);
      local_8 = 0;
      local_38 = pQVar6;
      if (pQVar6 == (QPropertyAnimation *)0x0) {
        pQVar6 = (QPropertyAnimation *)0x0;
        local_20 = (QPropertyAnimation *)0x0;
      }
      else {
        local_20 = pQVar6;
        QByteArray::QByteArray(local_1c,"size",-1);
        local_8 = CONCAT31(local_8._1_3_,1);
        local_18 = 1;
        QPropertyAnimation::QPropertyAnimation(pQVar6,(QObject *)in_ECX,local_1c,(QObject *)0x0);
        *(undefined ***)pQVar6 = QPropertyAnimation::vftable;
      }
      local_8 = 0xffffffff;
      if ((local_18 & 1) != 0) {
        QByteArray::~QByteArray(local_1c);
      }
      if (pQVar6 != (QPropertyAnimation *)0x0) {
        QVariantAnimation::setDuration((QVariantAnimation *)pQVar6,200);
        iVar9 = QWidget::width(in_ECX);
        pQVar7 = (QSize *)QSize::QSize(local_3c,iVar9,iVar1);
        QVariant::QVariant((QVariant *)local_34,pQVar7);
        local_8 = 3;
        QVariantAnimation::setStartValue((QVariantAnimation *)pQVar6,(QVariant *)local_34);
        local_8 = 0xffffffff;
        QVariant::~QVariant((QVariant *)local_34);
        iVar1 = local_24;
        iVar9 = QWidget::width(in_ECX);
        pQVar7 = (QSize *)QSize::QSize(local_3c,iVar9,iVar1);
        QVariant::QVariant((QVariant *)local_34,pQVar7);
        local_8 = 4;
        QVariantAnimation::setEndValue((QVariantAnimation *)local_20,(QVariant *)local_34);
        local_8 = 0xffffffff;
        QVariant::~QVariant((QVariant *)local_34);
        QAbstractAnimation::start((QAbstractAnimation *)local_20,1);
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

