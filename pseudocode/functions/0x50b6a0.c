// rea decompile_all
// name: FUN_0050b6a0
// address: 0x50b6a0
// body: available
// range: 0x50b6a0-0x50bc19 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0050b6a0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  QVariant *pQVar7;
  QAbstractButton *in_ECX;
  QVariantAnimation *this;
  QString *this_00;
  QColor *pQVar8;
  QColor local_c4 [16];
  QColor local_b4 [16];
  QColor local_a4 [16];
  QColor local_94 [16];
  QColor local_84 [16];
  QVariant local_74 [16];
  QVariant local_64 [16];
  QVariant local_54 [16];
  QVariant local_44 [16];
  QVariant local_34 [16];
  QVariant local_24 [16];
  QString local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b3def;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_14 + 0x10);
  ExceptionList = &local_10;
  if (param_1 == 2) {
    QVariant::QVariant(local_34,(*(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x24)) * 2 + 0xc);
    local_8 = 0;
    QVariant::QVariant(local_24,-6);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (*(int *)(in_ECX + 0x118) != 0) {
      FUN_00433ea0(*(int *)(in_ECX + 0x118) + 4,uVar1);
    }
    FUN_0050afd0(local_24,local_34);
    QVariant::~QVariant(local_24);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_34);
    iVar2 = (int)(*(double *)(in_ECX + 0x48) * 255.0);
    iVar3 = QColor::blue((QColor *)(in_ECX + 0x34));
    iVar4 = QColor::green((QColor *)(in_ECX + 0x34));
    iVar5 = QColor::red((QColor *)(in_ECX + 0x34));
    QColor::QColor(local_84,iVar5,iVar4,iVar3,iVar2);
    QColor::operator_class_QVariant(local_84);
    local_8 = 2;
    iVar2 = (int)(*(double *)(in_ECX + 0x78) * 255.0);
    iVar3 = QColor::blue((QColor *)(in_ECX + 0x68));
    iVar4 = QColor::green((QColor *)(in_ECX + 0x68));
    iVar5 = QColor::red((QColor *)(in_ECX + 0x68));
    QColor::QColor(local_94,iVar5,iVar4,iVar3,iVar2);
    pQVar7 = local_44;
    QColor::operator_class_QVariant(local_94);
    local_8 = CONCAT31(local_8._1_3_,3);
    if (*(int *)(in_ECX + 0x108) != 0) {
      FUN_00433ea0(*(int *)(in_ECX + 0x108) + 4,pQVar7);
    }
    FUN_0050afd0(local_44,local_54);
    QVariant::~QVariant(local_44);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_54);
    iVar2 = (int)(*(double *)(in_ECX + 0x60) * 255.0);
    iVar3 = QColor::blue((QColor *)(in_ECX + 0x50));
    iVar4 = QColor::green((QColor *)(in_ECX + 0x50));
    iVar5 = QColor::red((QColor *)(in_ECX + 0x50));
    QColor::QColor(local_a4,iVar5,iVar4,iVar3,iVar2);
    QColor::operator_class_QVariant(local_a4);
    local_8 = 4;
    iVar2 = (int)(*(double *)(in_ECX + 0x90) * 255.0);
    iVar3 = QColor::blue((QColor *)(in_ECX + 0x80));
    iVar4 = QColor::green((QColor *)(in_ECX + 0x80));
    iVar5 = QColor::red((QColor *)(in_ECX + 0x80));
    QColor::QColor(local_b4,iVar5,iVar4,iVar3,iVar2);
    pQVar7 = local_64;
    QColor::operator_class_QVariant(local_b4);
    local_8 = CONCAT31(local_8._1_3_,5);
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_00433ea0(*(int *)(in_ECX + 0x110) + 4,pQVar7);
    }
    FUN_0050afd0(local_64,local_74);
    QVariant::~QVariant(local_64);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_74);
    QMetaObject::tr((QMetaObject *)&PTR_DAT_010aaff0,(char *)&param_1,"On",0);
    local_8 = 6;
    QAbstractButton::setText(in_ECX,(QString *)&param_1);
    this_00 = (QString *)&param_1;
  }
  else {
    QVariant::QVariant(local_64,-6);
    local_8 = 7;
    if ((*(int *)(in_ECX + 0x118) == 0) ||
       (piVar6 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x118) + 4,uVar1), *piVar6 == 0)) {
      this = (QVariantAnimation *)0x0;
    }
    else {
      this = *(QVariantAnimation **)(in_ECX + 0x11c);
    }
    pQVar8 = local_b4;
    pQVar7 = (QVariant *)QVariantAnimation::currentValue(this);
    local_8._0_1_ = 8;
    iVar2 = QVariant::toInt(pQVar7,(bool *)0x0);
    QVariant::QVariant(local_74,iVar2);
    local_8 = CONCAT31(local_8._1_3_,9);
    if (*(int *)(in_ECX + 0x118) != 0) {
      FUN_00433ea0(*(int *)(in_ECX + 0x118) + 4,pQVar8);
    }
    FUN_0050afd0(local_74,local_64);
    QVariant::~QVariant(local_74);
    QVariant::~QVariant((QVariant *)local_b4);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_64);
    iVar2 = (int)(*(double *)(in_ECX + 0x78) * 255.0);
    iVar3 = QColor::blue((QColor *)(in_ECX + 0x68));
    iVar4 = QColor::green((QColor *)(in_ECX + 0x68));
    iVar5 = QColor::red((QColor *)(in_ECX + 0x68));
    QColor::QColor(local_a4,iVar5,iVar4,iVar3,iVar2);
    QColor::operator_class_QVariant(local_a4);
    local_8 = 10;
    iVar2 = (int)(*(double *)(in_ECX + 0x48) * 255.0);
    iVar3 = QColor::blue((QColor *)(in_ECX + 0x34));
    iVar4 = QColor::green((QColor *)(in_ECX + 0x34));
    iVar5 = QColor::red((QColor *)(in_ECX + 0x34));
    QColor::QColor(local_94,iVar5,iVar4,iVar3,iVar2);
    pQVar7 = local_54;
    QColor::operator_class_QVariant(local_94);
    local_8 = CONCAT31(local_8._1_3_,0xb);
    if (*(int *)(in_ECX + 0x108) != 0) {
      FUN_00433ea0(*(int *)(in_ECX + 0x108) + 4,pQVar7);
    }
    FUN_0050afd0(local_54,local_44);
    QVariant::~QVariant(local_54);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_44);
    iVar2 = (int)(*(double *)(in_ECX + 0x90) * 255.0);
    iVar3 = QColor::blue((QColor *)(in_ECX + 0x80));
    iVar4 = QColor::green((QColor *)(in_ECX + 0x80));
    iVar5 = QColor::red((QColor *)(in_ECX + 0x80));
    QColor::QColor(local_84,iVar5,iVar4,iVar3,iVar2);
    QColor::operator_class_QVariant(local_84);
    local_8 = 0xc;
    iVar2 = (int)(*(double *)(in_ECX + 0x60) * 255.0);
    iVar3 = QColor::blue((QColor *)(in_ECX + 0x50));
    iVar4 = QColor::green((QColor *)(in_ECX + 0x50));
    iVar5 = QColor::red((QColor *)(in_ECX + 0x50));
    QColor::QColor(local_c4,iVar5,iVar4,iVar3,iVar2);
    pQVar7 = local_34;
    QColor::operator_class_QVariant(local_c4);
    local_8 = CONCAT31(local_8._1_3_,0xd);
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_00433ea0(*(int *)(in_ECX + 0x110) + 4,pQVar7);
    }
    FUN_0050afd0(local_34,local_24);
    QVariant::~QVariant(local_34);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_24);
    QMetaObject::tr((QMetaObject *)&PTR_DAT_010aaff0,(char *)local_14,"Off",0);
    local_8 = 0xe;
    QAbstractButton::setText(in_ECX,local_14);
    this_00 = local_14;
  }
  QString::~QString(this_00);
  ExceptionList = local_10;
  return;
}

