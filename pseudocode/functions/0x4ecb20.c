// rea decompile_all
// name: FUN_004ecb20
// address: 0x4ecb20
// body: available
// range: 0x4ecb20-0x4ecfc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_004ecb20(QString *param_1,int param_2)

{
  QString *pQVar1;
  QTypedArrayData<unsigned_short> *pQVar2;
  QChar aQStack_36 [2];
  QString local_24 [4];
  undefined4 local_20;
  QString local_1c [4];
  QTypedArrayData<unsigned_short> *local_18;
  QString local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b0178;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = 0;
  if (param_2 < 0x3ea) {
    if (param_2 == 0x3e9) {
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,"ID banned",0);
      ExceptionList = local_10;
      return param_1;
    }
    if (param_2 == 0) {
switchD_004ecc56_caseD_405:
      pQVar2 = QString::fromAscii_helper("",0);
      *(QTypedArrayData<unsigned_short> **)param_1 = pQVar2;
      ExceptionList = local_10;
      return param_1;
    }
  }
  else {
    switch(param_2) {
    case 0x3ea:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,
                      "Invalid network name or password",0);
      ExceptionList = local_10;
      return param_1;
    case 0x3ec:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,"Cannot connect to ROL server",0)
      ;
      ExceptionList = local_10;
      return param_1;
    case 0x3ee:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,"Out of memory",0);
      ExceptionList = local_10;
      return param_1;
    case 0x3ef:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,"Canceled",0);
      ExceptionList = local_10;
      return param_1;
    case 0x3f0:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,"Timed out",0);
      ExceptionList = local_10;
      return param_1;
    case 0x3f1:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,
                      "This network name has already been taken",0);
      ExceptionList = local_10;
      return param_1;
    case 0x3f3:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,"ROL protocol error",0);
      ExceptionList = local_10;
      return param_1;
    case 0x3f4:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,
                      "You cannot join this network without password",0);
      ExceptionList = local_10;
      return param_1;
    case 0x3f5:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,"Connection prohibited",0);
      ExceptionList = local_10;
      return param_1;
    case 0x3f6:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,"Service connection lost",0);
      ExceptionList = local_10;
      return param_1;
    case 0x3f7:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,"The password is too short",0);
      ExceptionList = local_10;
      return param_1;
    case 0x3f8:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,"Access denied",0);
      ExceptionList = local_10;
      return param_1;
    case 0x3f9:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)local_14,
                      "Network name should not be empty or longer than %1 characters",0);
      local_18 = (QTypedArrayData<unsigned_short> *)CONCAT31(local_18._1_3_,0x20);
      local_8 = 0;
      QChar::QChar(aQStack_36 + -10,local_18);
      QString::arg(local_14,param_1,0xff,0,10);
      pQVar1 = local_14;
      goto LAB_004ecbff;
    case 0x3fb:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,
                      "Last administrator cannot leave the network",0);
      ExceptionList = local_10;
      return param_1;
    case 0x3fc:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,
                      "Network is closed to new members, joining impossible",0);
      ExceptionList = local_10;
      return param_1;
    case 0x3fd:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,"Network name collision",0);
      ExceptionList = local_10;
      return param_1;
    case 0x400:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,
                      "The virtual network limit has been reached",0);
      ExceptionList = local_10;
      return param_1;
    case 0x405:
      goto switchD_004ecc56_caseD_405;
    case 0x408:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,"User ignores you",0);
      ExceptionList = local_10;
      return param_1;
    case 0x409:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,"You are muted in this chat",0);
      ExceptionList = local_10;
      return param_1;
    case 0x40d:
      QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)param_1,"Chat is under maintenance",0);
      ExceptionList = local_10;
      return param_1;
    }
  }
  local_18 = QString::fromAscii_helper("\n(%1)",5);
  local_14[0] = (QString)0x20;
  local_8 = 1;
  QChar::QChar(aQStack_36 + -6);
  pQVar1 = (QString *)QString::arg((QString *)&local_18,local_24,param_2,0,10);
  local_8._0_1_ = 2;
  QMetaObject::tr((QMetaObject *)&DAT_0111cba0,(char *)local_1c,"Unknown error",0);
  local_8 = CONCAT31(local_8._1_3_,4);
  QString::QString(param_1,local_1c);
  local_20 = 0xc00000;
  QString::append(param_1,pQVar1);
  QString::~QString(local_1c);
  QString::~QString(local_24);
  pQVar1 = (QString *)&local_18;
LAB_004ecbff:
  QString::~QString(pQVar1);
  ExceptionList = local_10;
  return param_1;
}

