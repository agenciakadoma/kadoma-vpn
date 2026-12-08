// rea decompile_all
// name: FUN_004367c0
// address: 0x4367c0
// body: available
// range: 0x4367c0-0x4368f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_004367c0(QTypedArrayData<unsigned_short> *param_1,undefined4 param_2)

{
  QString *this;
  QCharRef *this_00;
  QString *pQVar1;
  int iVar2;
  QChar aQStack_68 [4];
  undefined4 uStack_64;
  QString *pQStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 local_24 [8];
  QString local_1c [4];
  QString local_18 [4];
  QTypedArrayData<unsigned_short> *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  this = (QString *)param_1;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00597b60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004359d0();
  this_00 = (QCharRef *)QString::operator[](this,(int)local_24);
  QCharRef::toUpper(this_00);
  pQVar1 = (QString *)QString::toLower(this);
  pQVar1 = QString::replace(pQVar1);
  QString::operator=(this,pQVar1);
  QString::~QString(local_18);
  param_1 = QString::fromAscii_helper("(",1);
  uStack_58 = 0x436863;
  iVar2 = QString::indexOf(this,(QString *)&param_1,0,1);
  QString::~QString((QString *)&param_1);
  if (iVar2 != -1) {
    param_1 = (QTypedArrayData<unsigned_short> *)CONCAT31(param_1._1_3_,0x20);
    local_14 = QString::fromAscii_helper("%1(",3);
    uStack_58 = 0x436898;
    QChar::QChar(aQStack_68 + 0x18);
    uStack_58 = 0;
    uStack_5c = 0x200f;
    pQStack_60 = local_1c;
    uStack_64 = 0x4368af;
    uStack_64 = QString::arg((QString *)&local_14);
    QChar::QChar(aQStack_68,0x28);
    pQVar1 = QString::replace(this);
    QString::operator=(this,pQVar1);
    QString::~QString(local_1c);
    QString::~QString((QString *)&local_14);
  }
  ExceptionList = local_10;
  return this;
}

