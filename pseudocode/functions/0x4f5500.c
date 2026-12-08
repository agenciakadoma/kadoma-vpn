// rea decompile_all
// name: FUN_004f5500
// address: 0x4f5500
// body: available
// range: 0x4f5500-0x4f5627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QPixmap * FUN_004f5500(QPixmap *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  QPixmap *pQVar3;
  uint uVar4;
  QTypedArrayData<unsigned_short> *local_50;
  QPixmap local_3c [16];
  QPixmap local_2c [16];
  undefined **local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b1262;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  if (param_2 == 0) {
    local_50 = QString::fromAscii_helper("User",4);
    pQVar3 = (QPixmap *)FUN_004f5630(local_2c,DAT_0112dd00,DAT_0112dd04);
    local_8 = 2;
    uVar4 = 4;
  }
  else {
    local_50 = (QTypedArrayData<unsigned_short> *)&local_1c;
    iVar1 = FUN_0056bc90();
    local_8 = 0;
    local_14 = 1;
    QString::QString((QString *)&local_50,(QString *)(iVar1 + 4));
    puVar2 = (undefined4 *)FUN_0056bfe0();
    pQVar3 = (QPixmap *)FUN_004f5630(local_3c,*puVar2,puVar2[1]);
    local_8 = 1;
    uVar4 = 3;
  }
  local_50 = (QTypedArrayData<unsigned_short> *)0x4f55db;
  local_14 = uVar4;
  QPixmap::QPixmap(param_1,pQVar3);
  if ((uVar4 & 4) != 0) {
    uVar4 = uVar4 & 0xfffffffb;
    QPixmap::~QPixmap(local_2c);
  }
  if ((uVar4 & 2) != 0) {
    uVar4 = uVar4 & 0xfffffffd;
    QPixmap::~QPixmap(local_3c);
  }
  if ((uVar4 & 1) != 0) {
    local_1c = FamRT::CUniversalString::vftable;
    QString::~QString(local_18);
  }
  ExceptionList = local_10;
  return param_1;
}

