// rea decompile_all
// name: FUN_0050b000
// address: 0x50b000
// body: available
// range: 0x50b000-0x50b502 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0050b000(bool param_1)

{
  QColor *this;
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QAbstractButton *in_ECX;
  QVariantAnimation *pQVar7;
  code *pcVar8;
  QVariant *pQVar9;
  QColor local_f0 [16];
  QColor local_e0 [16];
  QColor local_d0 [16];
  QColor local_c0 [16];
  undefined1 local_b0 [16];
  QVariant local_a0 [16];
  QVariant local_90 [16];
  QVariant local_80 [16];
  QColor local_70 [16];
  QColor local_60 [16];
  QVariant local_50 [16];
  QVariant local_40 [16];
  QVariant local_30 [16];
  QVariant local_20 [16];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b3cfa;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  QAbstractButton::setChecked(in_ECX,param_1);
  if (param_1 == false) {
    QVariant::QVariant(local_40,-6);
    local_8 = 6;
    QVariant::QVariant(local_50,-6);
    local_8 = CONCAT31(local_8._1_3_,7);
    if (*(int *)(in_ECX + 0x118) != 0) {
      FUN_00433ea0(*(int *)(in_ECX + 0x118) + 4,uVar1);
    }
    FUN_0050afd0(local_50,local_40);
    pcVar8 = ~QVariant_exref;
    QVariant::~QVariant(local_50);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_40);
    iVar3 = (int)(*(double *)(in_ECX + 0x78) * 255.0);
    iVar4 = QColor::blue((QColor *)(in_ECX + 0x68));
    iVar5 = QColor::green((QColor *)(in_ECX + 0x68));
    iVar6 = QColor::red((QColor *)(in_ECX + 0x68));
    QColor::QColor(local_70,iVar6,iVar5,iVar4,iVar3);
    QColor::operator_class_QVariant(local_70);
    local_8 = 8;
    iVar3 = (int)(*(double *)(in_ECX + 0x78) * 255.0);
    iVar4 = QColor::blue((QColor *)(in_ECX + 0x68));
    iVar5 = QColor::green((QColor *)(in_ECX + 0x68));
    iVar6 = QColor::red((QColor *)(in_ECX + 0x68));
    QColor::QColor(local_60,iVar6,iVar5,iVar4,iVar3);
    pQVar9 = local_30;
    QColor::operator_class_QVariant(local_60);
    local_8 = CONCAT31(local_8._1_3_,9);
    if (*(int *)(in_ECX + 0x108) != 0) {
      FUN_00433ea0(*(int *)(in_ECX + 0x108) + 4,pQVar9);
    }
    FUN_0050afd0(local_30,local_20);
    QVariant::~QVariant(local_30);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_20);
    this = (QColor *)(in_ECX + 0x80);
    iVar3 = (int)(*(double *)(in_ECX + 0x90) * 255.0);
    iVar4 = QColor::blue(this);
    iVar5 = QColor::green(this);
    iVar6 = QColor::red(this);
    QColor::QColor(local_e0,iVar6,iVar5,iVar4,iVar3);
    QColor::operator_class_QVariant(local_e0);
    local_8 = 10;
    iVar3 = (int)(*(double *)(in_ECX + 0x90) * 255.0);
    iVar4 = QColor::blue(this);
    iVar5 = QColor::green(this);
    iVar6 = QColor::red(this);
    QColor::QColor(local_f0,iVar6,iVar5,iVar4,iVar3);
    pQVar9 = local_a0;
    QColor::operator_class_QVariant(local_f0);
    local_8 = CONCAT31(local_8._1_3_,0xb);
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_00433ea0(*(int *)(in_ECX + 0x110) + 4,pQVar9);
    }
    FUN_0050afd0(local_a0,local_b0);
    QVariant::~QVariant(local_a0);
  }
  else {
    iVar3 = (*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x24)) * 2 + 0xc;
    QVariant::QVariant(local_80,iVar3);
    local_8 = 0;
    if ((*(int *)(in_ECX + 0x118) == 0) ||
       (piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x118) + 4,uVar1), *piVar2 == 0)) {
      pQVar7 = (QVariantAnimation *)0x0;
    }
    else {
      pQVar7 = *(QVariantAnimation **)(in_ECX + 0x11c);
    }
    QVariantAnimation::setStartValue(pQVar7,local_80);
    pcVar8 = ~QVariant_exref;
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_80);
    QVariant::QVariant(local_90,iVar3);
    local_8 = 1;
    if ((*(int *)(in_ECX + 0x118) == 0) ||
       (piVar2 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x118) + 4), *piVar2 == 0)) {
      pQVar7 = (QVariantAnimation *)0x0;
    }
    else {
      pQVar7 = *(QVariantAnimation **)(in_ECX + 0x11c);
    }
    QVariantAnimation::setEndValue(pQVar7,local_90);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_90);
    iVar3 = (int)(*(double *)(in_ECX + 0x48) * 255.0);
    iVar4 = QColor::blue((QColor *)(in_ECX + 0x34));
    iVar5 = QColor::green((QColor *)(in_ECX + 0x34));
    iVar6 = QColor::red((QColor *)(in_ECX + 0x34));
    QColor::QColor(local_c0,iVar6,iVar5,iVar4,iVar3);
    QColor::operator_class_QVariant(local_c0);
    local_8 = 2;
    iVar3 = (int)(*(double *)(in_ECX + 0x48) * 255.0);
    iVar4 = QColor::blue((QColor *)(in_ECX + 0x34));
    iVar5 = QColor::green((QColor *)(in_ECX + 0x34));
    iVar6 = QColor::red((QColor *)(in_ECX + 0x34));
    QColor::QColor(local_d0,iVar6,iVar5,iVar4,iVar3);
    pQVar9 = local_20;
    QColor::operator_class_QVariant(local_d0);
    local_8 = CONCAT31(local_8._1_3_,3);
    if (*(int *)(in_ECX + 0x108) != 0) {
      FUN_00433ea0(*(int *)(in_ECX + 0x108) + 4,pQVar9);
    }
    FUN_0050afd0(local_20,local_30);
    QVariant::~QVariant(local_20);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_30);
    iVar3 = (int)(*(double *)(in_ECX + 0x60) * 255.0);
    iVar4 = QColor::blue((QColor *)(in_ECX + 0x50));
    iVar5 = QColor::green((QColor *)(in_ECX + 0x50));
    iVar6 = QColor::red((QColor *)(in_ECX + 0x50));
    QColor::QColor(local_60,iVar6,iVar5,iVar4,iVar3);
    QColor::operator_class_QVariant(local_60);
    local_8 = 4;
    iVar3 = (int)(*(double *)(in_ECX + 0x60) * 255.0);
    iVar4 = QColor::blue((QColor *)(in_ECX + 0x50));
    iVar5 = QColor::green((QColor *)(in_ECX + 0x50));
    iVar6 = QColor::red((QColor *)(in_ECX + 0x50));
    QColor::QColor(local_70,iVar6,iVar5,iVar4,iVar3);
    pQVar9 = local_40;
    QColor::operator_class_QVariant(local_70);
    local_8 = CONCAT31(local_8._1_3_,5);
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_00433ea0(*(int *)(in_ECX + 0x110) + 4,pQVar9);
    }
    FUN_0050afd0(local_40,local_50);
    QVariant::~QVariant(local_40);
  }
  (*pcVar8)();
  ExceptionList = local_10;
  return;
}

