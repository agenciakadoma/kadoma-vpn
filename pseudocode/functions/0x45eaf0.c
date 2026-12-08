// rea decompile_all
// name: FUN_0045eaf0
// address: 0x45eaf0
// body: available
// range: 0x45eaf0-0x45edfe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0045eaf0(QString *param_1,QString *param_2,int param_3,code *param_4)

{
  QString *pQVar1;
  undefined4 uVar2;
  code *pcVar3;
  char cVar4;
  QString *pQVar5;
  QString *pQVar6;
  QString *local_40;
  QString *local_3c;
  QString *local_38;
  QString *local_34;
  QString *local_30;
  code *local_2c;
  QString *local_28;
  QString local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059d1e5;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_2c = param_4;
  local_28 = param_2;
  local_38 = param_1;
  if (0x20 < (int)param_2 - (int)param_1 >> 2) {
    do {
      if (param_3 < 1) {
        FUN_0045e200();
        local_28 = param_1;
        if (1 < (int)param_2 - (int)param_1 >> 2) {
          do {
            if (7 < (int)((int)param_2 - (int)param_1 & 0xfffffffcU)) {
              pQVar6 = *(QString **)(param_2 + -4);
              QString::QString(local_24,pQVar6);
              local_20 = *(undefined4 *)(pQVar6 + 4);
              local_1c = *(undefined4 *)(pQVar6 + 8);
              local_18 = *(undefined4 *)(pQVar6 + 0xc);
              local_8 = 1;
              pQVar6 = *(QString **)local_28;
              local_34 = *(QString **)(param_2 + -4);
              QString::operator=(local_34,pQVar6);
              *(undefined4 *)(local_34 + 4) = *(undefined4 *)(pQVar6 + 4);
              uVar2 = *(undefined4 *)(pQVar6 + 0xc);
              *(undefined4 *)(local_34 + 8) = *(undefined4 *)(pQVar6 + 8);
              *(undefined4 *)(local_34 + 0xc) = uVar2;
              FUN_0045e9b0(local_28,0);
              local_8 = 0xffffffff;
              QString::~QString(local_24);
              param_1 = local_28;
            }
            param_2 = param_2 + -4;
          } while (7 < (int)((int)param_2 - (int)param_1 & 0xfffffffcU));
        }
        goto LAB_0045ede3;
      }
      FUN_0045e450(&local_40);
      pQVar5 = local_3c;
      pQVar6 = local_40;
      param_3 = (param_3 >> 1) + (param_3 >> 2);
      local_28 = local_40;
      local_38 = local_3c;
      if ((int)((int)local_40 - (int)param_1 & 0xfffffffcU) <
          (int)((int)param_2 - (int)local_3c & 0xfffffffcU)) {
        FUN_0045eaf0(param_1);
        param_1 = pQVar5;
        local_28 = param_2;
      }
      else {
        FUN_0045eaf0(local_3c);
        param_2 = pQVar6;
        local_38 = param_1;
      }
    } while (0x20 < (int)param_2 - (int)param_1 >> 2);
  }
  if ((param_1 != param_2) && (local_34 = param_1 + 4, local_34 != local_28)) {
    do {
      pQVar5 = local_34;
      pQVar6 = *(QString **)local_34;
      local_30 = local_34;
      QString::QString(local_24,pQVar6);
      pcVar3 = local_2c;
      local_20 = *(undefined4 *)(pQVar6 + 4);
      local_1c = *(undefined4 *)(pQVar6 + 8);
      local_18 = *(undefined4 *)(pQVar6 + 0xc);
      local_8 = 0;
      cVar4 = (*local_2c)();
      if (cVar4 == '\0') {
        cVar4 = (*pcVar3)();
        if (cVar4 != '\0') {
          pQVar6 = local_30;
          do {
            pQVar5 = pQVar5 + -4;
            pQVar1 = *(QString **)pQVar5;
            pQVar6 = *(QString **)pQVar6;
            QString::operator=(pQVar6,pQVar1);
            *(undefined4 *)(pQVar6 + 4) = *(undefined4 *)(pQVar1 + 4);
            uVar2 = *(undefined4 *)(pQVar1 + 0xc);
            *(undefined4 *)(pQVar6 + 8) = *(undefined4 *)(pQVar1 + 8);
            *(undefined4 *)(pQVar6 + 0xc) = uVar2;
            cVar4 = (*local_2c)();
            pQVar6 = pQVar5;
          } while (cVar4 != '\0');
          param_1 = local_38;
          local_30 = pQVar5;
        }
        pQVar6 = *(QString **)local_30;
      }
      else {
        pQVar6 = pQVar5 + 4;
        pQVar1 = local_34;
        while (param_1 != pQVar1) {
          pQVar1 = *(QString **)(pQVar5 + -4);
          local_3c = pQVar6 + -4;
          local_30 = *(QString **)local_3c;
          QString::operator=(local_30,pQVar1);
          *(undefined4 *)(local_30 + 4) = *(undefined4 *)(pQVar1 + 4);
          uVar2 = *(undefined4 *)(pQVar1 + 0xc);
          *(undefined4 *)(local_30 + 8) = *(undefined4 *)(pQVar1 + 8);
          *(undefined4 *)(local_30 + 0xc) = uVar2;
          pQVar5 = pQVar5 + -4;
          pQVar6 = local_3c;
          pQVar1 = pQVar5;
        }
        pQVar6 = *(QString **)param_1;
      }
      QString::operator=(pQVar6,local_24);
      *(undefined4 *)(pQVar6 + 4) = local_20;
      *(undefined4 *)(pQVar6 + 0xc) = local_18;
      *(undefined4 *)(pQVar6 + 8) = local_1c;
      local_8 = 0xffffffff;
      QString::~QString(local_24);
      local_34 = local_34 + 4;
    } while (local_34 != local_28);
  }
LAB_0045ede3:
  ExceptionList = local_10;
  return;
}

