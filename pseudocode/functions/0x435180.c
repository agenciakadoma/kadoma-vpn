// rea decompile_all
// name: FUN_00435180
// address: 0x435180
// body: available
// range: 0x435180-0x435383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00435180(undefined4 *param_1,QString *param_2)

{
  QString *pQVar1;
  QDir *pQVar2;
  undefined4 extraout_ECX;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  QString local_48 [4];
  QString *local_44;
  QString local_40 [4];
  QString local_3c [4];
  undefined4 local_38;
  QString *pQStack_34;
  QString *pQStack_30;
  uint uStack_2c;
  QString local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  QString local_1c [4];
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005977c0;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_44 = param_2;
  QString::QString(local_28,param_2);
  pQVar1 = (QString *)QString::fromUtf8((char *)local_3c,0x5d23e4);
  QString::append(local_28,pQVar1);
  QString::~QString(local_3c);
  local_24 = 0;
  QString::QString(local_3c,local_28);
  FUN_00433e20();
  _eh_vector_destructor_iterator_(local_3c,4,1,~QString_exref);
  local_20 = 0;
  puStack_70 = (undefined4 *)0x435246;
  pQVar1 = (QString *)QCoreApplication::applicationDirPath();
  puStack_70 = (undefined4 *)0x435253;
  pQVar2 = (QDir *)QDir::QDir((QDir *)local_3c,pQVar1);
  QDir::entryList(pQVar2);
  QDir::~QDir((QDir *)local_3c);
  QString::~QString(local_40);
  *param_1 = 0;
  *param_1 = shared_null_exref;
  puStack_70 = &local_38;
  local_38 = 0;
  pQStack_34 = (QString *)0x0;
  pQStack_30 = (QString *)0x0;
  uStack_2c = 0;
  uStack_74 = 0x43528e;
  FUN_00433f00();
  if (uStack_2c != 0) {
    do {
      if (pQStack_34 == pQStack_30) break;
      puStack_70 = (undefined4 *)0x4352b7;
      QString::QString(local_18,pQStack_34);
      if (uStack_2c != 0) {
        puStack_70 = (undefined4 *)0xffffffff;
        uStack_74 = extraout_ECX;
        QChar::QChar((QChar *)&uStack_74,0x2e);
        QString::lastIndexOf(local_18);
        QString::left(local_18,(int)local_1c);
        puStack_70 = (undefined4 *)0x4352fc;
        pQVar1 = (QString *)QString::right(local_1c,(int)local_48);
        puStack_70 = (undefined4 *)0x435306;
        QString::operator=(local_18,pQVar1);
        QString::~QString(local_48);
        puStack_70 = (undefined4 *)0x43531a;
        FUN_00436b30();
        QString::~QString(local_1c);
        uStack_2c = 0;
      }
      QString::~QString(local_18);
      pQStack_34 = pQStack_34 + 4;
      uStack_2c = uStack_2c ^ 1;
    } while (uStack_2c != 0);
  }
  FUN_00434980();
  FUN_00434980();
  FUN_00434980();
  QString::~QString(local_28);
  ExceptionList = local_10;
  return param_1;
}

