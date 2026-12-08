// rea decompile_all
// name: FUN_0047e630
// address: 0x47e630
// body: available
// range: 0x47e630-0x47e72e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047e630(QModelIndex *param_1)

{
  int iVar1;
  uint uVar2;
  QVariant *pQVar3;
  undefined4 uVar4;
  QModelIndex *this;
  int in_ECX;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 local_60 [16];
  QModelIndex local_50 [16];
  QVariant local_40 [16];
  QVariant local_30 [20];
  QString local_1c [4];
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a16d9;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  if (*(char *)(in_ECX + 0x11) == '\0') {
    uVar7 = 0;
    local_14 = uVar2;
    pQVar3 = (QVariant *)QModelIndex::data(param_1,(int)local_30);
    piVar6 = &local_18;
    local_8 = 0;
    QVariant::toString(pQVar3);
    local_8._0_1_ = 2;
    QVariant::~QVariant(local_30);
    iVar1 = *(int *)(in_ECX + 0x14);
    pQVar3 = local_40;
    uVar5 = 0;
    uVar4 = QModelIndex::QModelIndex(local_50);
    this = (QModelIndex *)(**(code **)(iVar1 + 0x2c))(local_60,0,0,uVar4,pQVar3,uVar5,piVar6,uVar7);
    pQVar3 = (QVariant *)QModelIndex::data(this,uVar2);
    local_8._0_1_ = 3;
    QVariant::toString(pQVar3);
    local_8 = CONCAT31(local_8._1_3_,5);
    QVariant::~QVariant(local_40);
    if (*(int *)(local_18 + 4) == 0) {
      QString::operator=((QString *)&local_18,local_1c);
    }
    FUN_00516d00(&local_18);
    QString::~QString(local_1c);
    QString::~QString((QString *)&local_18);
  }
  ExceptionList = local_10;
  return;
}

