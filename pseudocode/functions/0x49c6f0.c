// rea decompile_all
// name: FUN_0049c6f0
// address: 0x49c6f0
// body: available
// range: 0x49c6f0-0x49cb22 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x49cad8 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_0049c6f0(QString *param_1)

{
  ushort *puVar1;
  short sVar2;
  uint uVar3;
  LPCWSTR pWVar4;
  DWORD dwLen;
  QString *lpData;
  BOOL BVar5;
  QString *pQVar6;
  QString *pQVar7;
  int in_ECX;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  int local_274 [4];
  undefined4 local_264;
  uint local_260;
  undefined1 local_25c [12];
  undefined8 local_250;
  QString *local_248;
  QString local_244 [4];
  QString *local_240;
  QString *local_23c;
  DWORD local_238;
  uint local_234;
  LPVOID local_230;
  QString *local_22c;
  DWORD local_228;
  uint local_224;
  QString local_220 [4];
  WCHAR local_21c [260];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a5a33;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_21c + 0x10c);
  ExceptionList = &local_10;
  local_22c = (QString *)(in_ECX + 4);
  local_23c = param_1;
  local_14 = uVar3;
  if (*(int *)(*(int *)local_22c + 4) != 0) {
    puVar10 = local_25c;
    local_228 = 0;
    pWVar4 = (LPCWSTR)QString::toStdWString(local_22c);
    if (7 < *(uint *)(pWVar4 + 10)) {
      pWVar4 = *(LPCWSTR *)pWVar4;
    }
    dwLen = GetFileVersionInfoSizeW(pWVar4,&local_228);
    local_238 = dwLen;
    FUN_0043bd90(puVar10,uVar3);
    if (dwLen != 0) {
      local_248 = (QString *)0x0;
      local_250 = 0;
      local_8 = 1;
      lpData = (QString *)(*DAT_0112dc28)(dwLen);
      if (lpData != (QString *)0x0) {
        local_250 = CONCAT44(dwLen,dwLen);
      }
      local_8 = local_8 & 0xffffff00;
      local_248 = lpData;
      if (lpData != (QString *)0x0) {
        piVar11 = local_274;
        pWVar4 = (LPCWSTR)QString::toStdWString(local_22c);
        if (7 < *(uint *)(pWVar4 + 10)) {
          pWVar4 = *(LPCWSTR *)pWVar4;
        }
        BVar5 = GetFileVersionInfoW(pWVar4,0,dwLen,lpData);
        FUN_0043bd90(piVar11);
        if (BVar5 == 0) {
          QString::QString(param_1);
          local_8 = 4;
        }
        else {
          local_224 = 0;
          local_230 = (LPVOID)0x0;
          QString::QString(local_220);
          local_8 = CONCAT31(local_8._1_3_,5);
          BVar5 = VerQueryValueW(lpData,L"\\VarFileInfo\\Translation",&local_230,&local_224);
          if (BVar5 != 0) {
            if (local_238 < local_224) {
              QString::QString(param_1);
              QString::~QString(local_220);
              local_8 = 6;
              goto LAB_0049cac8;
            }
            uVar3 = 0;
            if ((local_224 & 0xfffffffc) != 0) {
              do {
                memset(local_21c,0,0x208);
                puVar1 = (ushort *)((int)local_230 + uVar3 * 4);
                wsprintfW(local_21c,L"\\StringFileInfo\\%04X%04X\\%ls",(uint)*puVar1,(uint)puVar1[1]
                          ,L"FileDescription");
                local_22c = (QString *)0x0;
                local_234 = 0;
                BVar5 = VerQueryValueW(lpData,local_21c,&local_22c,&local_234);
                if (((BVar5 != 0) && (local_234 != 0)) && (local_22c != (QString *)0x0)) {
                  pQVar6 = local_22c + local_234 * 2;
                  if ((lpData + local_238 < lpData) || (pQVar6 < local_22c)) {
                    QString::QString(param_1);
                    QString::~QString(local_220);
                    local_8 = 7;
                    goto LAB_0049cac8;
                  }
                  if (((lpData < local_22c) && (pQVar6 <= lpData + local_238)) &&
                     (*(short *)(pQVar6 + -2) == 0)) {
                    local_274[0] = 0;
                    local_264 = 0;
                    local_260 = 7;
                    local_240 = local_22c + 2;
                    pQVar6 = local_22c;
                    do {
                      sVar2 = *(short *)pQVar6;
                      pQVar6 = pQVar6 + 2;
                    } while (sVar2 != 0);
                    FUN_004958c0(local_22c,(int)pQVar6 - (int)local_240 >> 1);
                    local_8._0_1_ = 8;
                    pQVar7 = (QString *)
                             QString::fromStdWString
                                       ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
                                         *)&local_23c);
                    pQVar6 = local_244;
                    local_8._0_1_ = 9;
                    pQVar7 = (QString *)QString::trimmed(pQVar7);
                    QString::operator=(local_220,pQVar7);
                    QString::~QString(local_244);
                    QString::~QString((QString *)&local_23c);
                    local_8 = CONCAT31(local_8._1_3_,5);
                    if (7 < local_260) {
                      uVar9 = local_260 * 2 + 2;
                      iVar8 = local_274[0];
                      if (0xfff < uVar9) {
                        iVar8 = *(int *)(local_274[0] + -4);
                        uVar9 = local_260 * 2 + 0x25;
                        if (0x1f < (local_274[0] - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
                          _invalid_parameter_noinfo_noreturn();
                        }
                      }
                      FUN_005951ba(iVar8,uVar9,pQVar6);
                    }
                    if (*(short *)((int)local_230 + uVar3 * 4) == 0x409) break;
                  }
                }
                uVar3 = uVar3 + 1;
              } while (uVar3 < local_224 >> 2);
            }
          }
          QString::QString(param_1,local_220);
          QString::~QString(local_220);
          local_8 = 10;
        }
      }
      else {
        QString::QString(param_1);
        local_8 = 3;
      }
LAB_0049cac8:
      if (lpData == (QString *)0x0) {
        ExceptionList = local_10;
        return param_1;
      }
      (*DAT_0112dc2c)(lpData);
      ExceptionList = local_10;
      return param_1;
    }
  }
  QString::QString(param_1);
  ExceptionList = local_10;
  return param_1;
}

