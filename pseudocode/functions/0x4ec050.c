// rea decompile_all
// name: FUN_004ec050
// address: 0x4ec050
// body: available
// range: 0x4ec050-0x4ec1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

QSize * FUN_004ec050(QSize *param_1,QWidget *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  QVariant *this;
  double *pdVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  QString local_64 [16];
  QSizeF local_54 [8];
  undefined1 auStack_4c [8];
  QVariant local_44 [8];
  undefined1 local_3c [8];
  QSizeF local_34 [16];
  QSize local_24 [8];
  QSettings local_1c [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aff90;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_14 = uVar1;
  if (param_2 == (QWidget *)0x0) {
    QSize::QSize(param_1);
  }
  else {
    iVar2 = FUN_00508f40();
    QSettings::QSettings(local_1c,(QObject *)0x0);
    puVar7 = local_3c;
    dVar5 = (double)iVar2;
    local_8 = 0;
    uVar8 = 0;
    uVar9 = 0x408f4000;
    uVar3 = QWidget::size(param_2);
    uVar3 = FUN_004ea3c0(auStack_4c,uVar3,puVar7,uVar8,uVar9,dVar5,uVar1);
    FUN_004ea480(local_24,uVar3);
    QVariant::QVariant(local_44,local_24);
    local_8._0_1_ = 1;
    this = (QVariant *)QSettings::value(local_1c,local_64,(QVariant *)&DAT_011305d4);
    local_8 = CONCAT31(local_8._1_3_,2);
    pdVar4 = (double *)QVariant::toSizeF(this);
    QSizeF::QSizeF(local_54,*pdVar4 * (double)iVar2,pdVar4[1] * (double)iVar2);
    auVar6 = divpd(_local_54,_PTR_005e83d0);
    QSizeF::QSizeF(local_34,auVar6._0_8_,auVar6._8_8_);
    QVariant::~QVariant((QVariant *)local_64);
    QVariant::~QVariant(local_44);
    QSizeF::toSize(local_34);
    QSettings::~QSettings(local_1c);
  }
  ExceptionList = local_10;
  return param_1;
}

