// rea decompile_all
// name: FUN_004ebd30
// address: 0x4ebd30
// body: available
// range: 0x4ebd30-0x4ebe14 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ebd30(QWidget *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  QSize *pQVar4;
  double dVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  QVariant local_2c [16];
  QSettings local_1c [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005afe77;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  if (param_1 != (QWidget *)0x0) {
    local_14 = uVar1;
    iVar2 = FUN_00508f40();
    QSettings::QSettings(local_1c,(QObject *)0x0);
    puVar6 = local_34;
    dVar5 = (double)iVar2;
    local_8 = 0;
    uVar7 = 0x408f400000000000;
    uVar3 = QWidget::size(param_1);
    uVar3 = FUN_004ea3c0(local_3c,uVar3,puVar6,uVar7,dVar5,uVar1);
    pQVar4 = (QSize *)FUN_004ea480(local_44,uVar3);
    QVariant::QVariant(local_2c,pQVar4);
    local_8 = CONCAT31(local_8._1_3_,1);
    QSettings::setValue(local_1c,(QString *)&DAT_011305d4,local_2c);
    QVariant::~QVariant(local_2c);
    QSettings::~QSettings(local_1c);
  }
  ExceptionList = local_10;
  return;
}

