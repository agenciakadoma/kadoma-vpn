// rea decompile_all
// name: FUN_00437500
// address: 0x437500
// body: available
// range: 0x437500-0x437624 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_00437500(QString *param_1,double param_2,Format *param_3)

{
  char cVar1;
  wchar16 *pwVar2;
  Formattable local_c0 [96];
  double local_60;
  UnicodeString local_58 [64];
  QString *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00597c4a;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_58 + 0x54);
  ExceptionList = &local_10;
  local_18 = param_1;
  local_60 = param_2;
  if ((param_2 == 0.0) || (param_3 == (Format *)0x0)) {
    QString::QString(param_1);
  }
  else {
    icu_74::UnicodeString::UnicodeString(local_58);
    local_8 = 0;
    local_18 = (QString *)0x0;
    icu_74::Formattable::Formattable(local_c0,local_60);
    local_8._0_1_ = 1;
    icu_74::Format::format(param_3,local_c0,local_58,(UErrorCode *)&local_18);
    local_8 = (uint)local_8._1_3_ << 8;
    icu_74::Formattable::~Formattable(local_c0);
    cVar1 = FUN_00437790();
    if (cVar1 == '\0') {
      QString::QString(param_1);
      icu_74::UnicodeString::~UnicodeString(local_58);
    }
    else {
      icu_74::UnicodeString::length(local_58);
      pwVar2 = icu_74::UnicodeString::getBuffer(local_58);
      QString::fromUtf16((wchar16 *)param_1,(int)pwVar2);
      icu_74::UnicodeString::~UnicodeString(local_58);
    }
  }
  ExceptionList = local_10;
  return param_1;
}

