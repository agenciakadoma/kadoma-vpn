// rea decompile_all
// name: FUN_00401b70
// address: 0x401b70
// body: available
// range: 0x401b70-0x401e92 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401b70(void)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  QString *pQVar4;
  QTypedArrayData<unsigned_short> *local_8c;
  QTypedArrayData<unsigned_short> *local_88;
  QTypedArrayData<unsigned_short> *local_84;
  QTypedArrayData<unsigned_short> *local_80;
  QTypedArrayData<unsigned_short> *local_7c;
  QTypedArrayData<unsigned_short> *local_78;
  QTypedArrayData<unsigned_short> *local_74;
  QTypedArrayData<unsigned_short> *local_70;
  QTypedArrayData<unsigned_short> *local_6c;
  QTypedArrayData<unsigned_short> *local_68;
  QTypedArrayData<unsigned_short> *local_64;
  QTypedArrayData<unsigned_short> *local_60;
  QTypedArrayData<unsigned_short> *local_5c;
  QTypedArrayData<unsigned_short> *local_58;
  QTypedArrayData<unsigned_short> *local_54;
  QTypedArrayData<unsigned_short> *local_50;
  QTypedArrayData<unsigned_short> *local_4c;
  QTypedArrayData<unsigned_short> *local_48;
  QTypedArrayData<unsigned_short> *local_44;
  QTypedArrayData<unsigned_short> *local_40;
  QTypedArrayData<unsigned_short> *local_3c;
  QTypedArrayData<unsigned_short> *local_38;
  QTypedArrayData<unsigned_short> *local_34;
  QTypedArrayData<unsigned_short> *local_30;
  QTypedArrayData<unsigned_short> *local_2c;
  QTypedArrayData<unsigned_short> *local_28;
  QTypedArrayData<unsigned_short> *local_24;
  QTypedArrayData<unsigned_short> *local_20;
  QTypedArrayData<unsigned_short> *local_1c;
  QTypedArrayData<unsigned_short> *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005976c1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8c = QString::fromAscii_helper("ar_AE",5);
  local_8 = 0;
  local_88 = QString::fromAscii_helper("ar_BH",5);
  local_8._0_1_ = 1;
  local_84 = QString::fromAscii_helper("ar_DZ",5);
  local_8._0_1_ = 2;
  local_80 = QString::fromAscii_helper("ar_EG",5);
  local_8._0_1_ = 3;
  local_7c = QString::fromAscii_helper("ar_IQ",5);
  local_8._0_1_ = 4;
  local_78 = QString::fromAscii_helper("ar_JO",5);
  local_8._0_1_ = 5;
  local_74 = QString::fromAscii_helper("ar_KW",5);
  local_8._0_1_ = 6;
  local_70 = QString::fromAscii_helper("ar_LB",5);
  local_8._0_1_ = 7;
  local_6c = QString::fromAscii_helper("ar_LY",5);
  local_8._0_1_ = 8;
  local_68 = QString::fromAscii_helper("ar_MA",5);
  local_8._0_1_ = 9;
  local_64 = QString::fromAscii_helper("ar_OM",5);
  local_8._0_1_ = 10;
  local_60 = QString::fromAscii_helper("ar_QA",5);
  local_8._0_1_ = 0xb;
  local_5c = QString::fromAscii_helper("ar_SA",5);
  local_8._0_1_ = 0xc;
  local_58 = QString::fromAscii_helper("ar_SY",5);
  local_8._0_1_ = 0xd;
  local_54 = QString::fromAscii_helper("ar_TN",5);
  local_8._0_1_ = 0xe;
  local_50 = QString::fromAscii_helper("ar_YE",5);
  local_8._0_1_ = 0xf;
  local_4c = QString::fromAscii_helper("dv_MV",5);
  local_8._0_1_ = 0x10;
  local_48 = QString::fromAscii_helper("fa_IR",5);
  local_8._0_1_ = 0x11;
  local_44 = QString::fromAscii_helper("he_IL",5);
  local_8._0_1_ = 0x12;
  local_40 = QString::fromAscii_helper("ku_Arab_IQ",10);
  local_8._0_1_ = 0x13;
  local_3c = QString::fromAscii_helper("pa_Arab_PK",10);
  local_8._0_1_ = 0x14;
  local_38 = QString::fromAscii_helper("prs_AF",6);
  local_8._0_1_ = 0x15;
  local_34 = QString::fromAscii_helper("ps_AF",5);
  local_8._0_1_ = 0x16;
  local_30 = QString::fromAscii_helper("sd_Arab_PK",10);
  local_8._0_1_ = 0x17;
  local_2c = QString::fromAscii_helper("syr_SY",6);
  local_8._0_1_ = 0x18;
  local_28 = QString::fromAscii_helper("tzm_Arab_MA",0xb);
  local_8._0_1_ = 0x19;
  local_24 = QString::fromAscii_helper("ug_CN",5);
  local_8._0_1_ = 0x1a;
  local_20 = QString::fromAscii_helper("ur_IN",5);
  local_8._0_1_ = 0x1b;
  local_1c = QString::fromAscii_helper("ur_PK",5);
  local_8 = CONCAT31(local_8._1_3_,0x1c);
  local_18 = QString::fromAscii_helper("yi_001",6);
  pQVar4 = (QString *)&local_8c;
  DAT_0112dc0c = shared_null_exref;
  local_8 = 0x1e;
  FUN_00433f90(&DAT_0112dc0c,pQVar4,&local_14);
  do {
    FUN_00436f00();
    uVar1 = qHash(pQVar4,*(uint *)(DAT_0112dc0c + 0x1c));
    local_14 = uVar1;
    piVar2 = (int *)FUN_004373e0(pQVar4,uVar1);
    if ((code *)*piVar2 == DAT_0112dc0c) {
      if (*(int *)(DAT_0112dc0c + 0x18) <= *(int *)(DAT_0112dc0c + 0xc)) {
        QHashData::rehash((QHashData *)DAT_0112dc0c,*(short *)(DAT_0112dc0c + 0x16) + 1);
        piVar2 = (int *)FUN_004373e0(pQVar4,uVar1);
      }
      piVar3 = QHashData::allocateNode((QHashData *)DAT_0112dc0c,4);
      *piVar3 = *piVar2;
      piVar3[1] = local_14;
      QString::QString((QString *)(piVar3 + 2),pQVar4);
      *piVar2 = (int)piVar3;
      *(int *)(DAT_0112dc0c + 0xc) = *(int *)(DAT_0112dc0c + 0xc) + 1;
    }
    pQVar4 = pQVar4 + 4;
  } while (pQVar4 != (QString *)&local_14);
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_8c,4,0x1e,~QString_exref);
  _atexit(FUN_005c9f50);
  ExceptionList = local_10;
  return;
}

